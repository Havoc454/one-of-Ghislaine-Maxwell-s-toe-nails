/* 143553e90 | Ghidra decompilation */

void FUN_143553e90(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  GameString16 *value;
  
  value = *(GameString16 **)(param_2 + 0x30);
  if ((ulonglong)*(uint *)(param_2 + 0x2c) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x2c) << 4;
    do {
      ReleaseGameString(value);
      value = value + 1;
      lVar1 = lVar1 + -0x10;
    } while (lVar1 != 0);
    value = *(GameString16 **)(param_2 + 0x30);
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (value != (GameString16 *)0x0) {
    FreeGameMemory(value);
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  return;
}

