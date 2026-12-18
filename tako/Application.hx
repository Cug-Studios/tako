package tako;

import tako.internal.TakoAPI;
import tako.internal.Function;
import tako.internal.Pointer;
import haxe.Int64;

class Application
{
  public static var ticks(get, never):Int64;
  public static var ticksNS(get, never):Int64;

  public static function start():Void
  {
    var initCallback = Function.fromStaticFunction(Application.initCallback);
    var iterateCallback = Function.fromStaticFunction(Application.iterateCallback);
    var eventCallback = Function.fromStaticFunction(Application.eventCallback);
    var quitCallback = Function.fromStaticFunction(Application.quitCallback);
    TakoAPI.ApplicationSetCallbacks(initCallback, iterateCallback, eventCallback, quitCallback);

    TakoAPI.ApplicationStart();
  }

  static function initCallback():Void
  {
  }

  static function iterateCallback():Void
  {
  }

  static function eventCallback(address:Pointer):Void
  {
  }

  static function quitCallback():Void
  {
  }

  static function get_ticks():Int64
  {
    #if cpp
    return TakoAPI.ApplicationGetTicks();
    #else
    // TODO
    return 0;
    #end
  }

  static function get_ticksNS():Int64
  {
    #if cpp
    return TakoAPI.ApplicationGetTicksNS();
    #else
    // TODO
    return 0;
    #end
  }
}
