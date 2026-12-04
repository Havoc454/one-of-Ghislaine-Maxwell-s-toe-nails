/* 140e1fd50 | Ghidra decompilation */

longlong FUN_140e1fd50(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140e1fd90();
  FUN_140e1fdc0(param_2 + 0x24);
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  return param_2;
}

