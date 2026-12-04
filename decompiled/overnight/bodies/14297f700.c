/* 14297f700 | Ghidra decompilation */

longlong * FUN_14297f700(undefined8 param_1,longlong *param_2)

{
  longlong *in_RAX;
  
  if (param_2 == (longlong *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = (longlong)&UNK_146306bb0;
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 1);
  FUN_141249e50(param_2 + 2);
  param_2[6] = -0x76231bcf76231bd0;
  *(undefined1 *)((longlong)param_2 + 0x39) = 0;
  (**(code **)(*param_2 + 0x90))(param_2);
  FUN_14297f780(param_2);
  return param_2;
}

