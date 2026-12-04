/* 1447b6370 | Ghidra decompilation */

void FUN_1447b6370(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  GameString16 *value;
  
  value = *(GameString16 **)(param_2 + 0x18);
  if ((ulonglong)*(uint *)(param_2 + 0x14) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x14) * 0x50;
    do {
      ReleaseGameString(value);
      value = value + 5;
      lVar1 = lVar1 + -0x50;
    } while (lVar1 != 0);
    value = *(GameString16 **)(param_2 + 0x18);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (value != (GameString16 *)0x0) {
    FreeGameMemory(value);
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

