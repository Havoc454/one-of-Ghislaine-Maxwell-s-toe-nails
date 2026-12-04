/* 142217c90 | Ghidra decompilation */

void FUN_142217c90(char param_1,longlong param_2)

{
  if (param_2 != 0) {
    if (param_1 == '\0') {
      if (*(char *)(param_2 + 0x3d0) != '\x02') {
        FUN_142217de0(param_2,0x88);
        FUN_142217f50(param_2,1);
        JumpTo_142218090_142218080();
        FUN_142217b80();
        JumpTo_142218090_142218080();
        FUN_142217de0(param_2,2);
        return;
      }
    }
    else if (*(char *)(param_2 + 0x3d0) != '\b') {
      FUN_142217de0(param_2,2);
      FUN_142217f50(param_2,4);
      JumpTo_142218090_142218080();
      FUN_142217b80();
      JumpTo_142218090_142218080();
      FUN_142217de0(param_2,8);
      return;
    }
  }
  return;
}

