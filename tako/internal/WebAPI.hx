package tako.internal;

#if js
import js.html.ScriptElement;
import js.Browser;
import js.Syntax;

class WebAPI
{
  static var api:Dynamic;

  public static function load(onLoad:() -> Void):Void
  {
    var config:Dynamic = {
      onRuntimeInitialized: () ->
      {
        WebAPI.api = untyped Browser.window.Module;
        onLoad();
      }
    };
    untyped Browser.window.Module = config;

    var script:ScriptElement = Browser.document.createScriptElement();
    script.src = './tako.js';
    script.async = true;
    Browser.document.body.appendChild(script);
  }

  public static function test():Void
  {
    if (api == null)
      throw 'dude whats ur issue';
    api.test();
  }
}
#end
