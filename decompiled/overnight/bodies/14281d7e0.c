/* 14281d7e0 | Ghidra decompilation */

void FUN_14281d7e0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  GameString16 *value;
  
  value = *(GameString16 **)(param_2 + 0x10);
  if ((ulonglong)*(uint *)(param_2 + 0xc) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0xc) * 0x18;
    do {
      ReleaseGameString(value);
      value = (GameString16 *)((longlong)value + 0x18);
      lVar1 = lVar1 + -0x18;
    } while (lVar1 != 0);
    value = *(GameString16 **)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (value != (GameString16 *)0x0) {
    FreeGameMemory(value);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

