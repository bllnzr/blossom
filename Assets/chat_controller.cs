using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using Zenject;
public class chat_controller : ScreenController<chat_view>
{
    [Inject]
    protected void Inject(chat_view.Factory factory)
    {
        _Factory = factory;
    }
    protected override void ShowScreen(bool animated, float remainingAnimationTime)
    {
        base.ShowScreen(animated, remainingAnimationTime);

        transform.SetAsLastSibling();


    }
}
