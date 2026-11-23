package tako.internal;

#if cpp
@:buildXml('<include name="${haxelib:tako}/project/Build.xml" />')
@:include('tako_main.h')
extern class NativeAPI
{
  @:native('test')
  static function test():Void;
}
#end