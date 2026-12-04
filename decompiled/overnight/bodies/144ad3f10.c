/* 144ad3f10 | Ghidra decompilation */

longlong * FUN_144ad3f10(undefined8 param_1,longlong *param_2)

{
  longlong *in_RAX;
  
  if (param_2 == (longlong *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = (longlong)&UNK_1466d18e0;
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 1);
  *(undefined2 *)((longlong)param_2 + 0x66) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_141249e50(param_2 + 2);
  param_2[6] = 0x72668c6f72668c6f;
  *(undefined1 *)((longlong)param_2 + 0x39) = 0;
  (**(code **)(*param_2 + 0x90))(param_2);
  FUN_144ad3fb0(param_2);
  return param_2;
}

