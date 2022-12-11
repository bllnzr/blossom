using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

namespace FiveMinuteChat.UI
{
    [RequireComponent(typeof(InputField))]
    public class ChatInputFieldBehavior : MonoBehaviour
    {
        private InputField _inputField;
        public ChatConnectionBehavior Connection;
        private bool _autoSubmit = true;

        public string ChannelName { get; set; }

        void Awake()
        {
            _inputField = GetComponentInChildren<InputField>();
            _inputField.onEndEdit.AddListener( str => Submit() );
        }

        void Start()
        {
            if( !Connection )
            {
                Connection = GetComponentInParent<ChatConnectionBehavior>();
            }

            if(  FindObjectOfType<EventSystem>() == null )
            {
                Logger.LogWarning("No EventSystem detected! Please make sure your scene is correctly set up to handle UI input.");
            }
        }

        public void SetAutoSubmit( bool enabled )
        {
            if( enabled )
            {
                _inputField.ActivateInputField();
                _inputField.Select();
            }
            _autoSubmit = enabled;
        }

        public void Submit()
        {
            if( !_autoSubmit )
            {
                return;
            }
            
            var text = _inputField.text;

            if( Connection )
            {
                Debug.Log(ChannelName);
                Connection.Send( text, ChannelName );
            }
            else
            {
                Logger.LogError($"FiveMinuteChat: No {nameof(ChatConnectionBehavior)} has been assigned. It must either be found as a parent of this GameObject or set explicitly via the Connection field on this behavior.");
            }
        
            _inputField.text = string.Empty;
            _inputField.ActivateInputField();
            _inputField.Select();
        }
    }
}
