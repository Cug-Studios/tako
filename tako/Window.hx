package tako;

class Window
{
  public var title:String;

  @:isVar public var x(get, set):Float;
  @:isVar public var y(get, set):Float;
  @:isVar public var width(get, set):Int;
  @:isVar public var height(get, set):Int;

  public function new(title:String, ?width:Int, ?height:Int)
  {
    this.title = title;

    setPosition();
    resize(width, height);
  }

  public function setPosition(x:Int = 0, y:Int = 0)
  {
    this.x = x;
    this.y = y;
  }

  public function resize(width:Int = 640, height:Int = 640)
  {
    this.width = width;
    this.height = height;
  }

  public function show()
  {
  }

  public function hide()
  {
  }

  function get_x()
  {
    return x;
  }

  function set_x(v)
  {
    return x = v;
  }

  function get_y()
  {
    return y;
  }

  function set_y(v)
  {
    return y = v;
  }

  function get_width()
  {
    return width;
  }

  function set_width(v)
  {
    return width = v;
  }

  function get_height()
  {
    return height;
  }

  function set_height(v)
  {
    return height = v;
  }
}
