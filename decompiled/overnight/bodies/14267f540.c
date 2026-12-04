/* 14267f540 | Ghidra decompilation */

void FUN_14267f540(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  GameString16 *value;
  
  value = *(GameString16 **)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar1 = (ulonglong)(uint)param_2[1] << 4;
    do {
      ReleaseGameString(value);
      value = value + 1;
      lVar1 = lVar1 + -0x10;
    } while (lVar1 != 0);
    value = *(GameString16 **)(param_2 + 2);
  }
  param_2[1] = 0;
  if (value != (GameString16 *)0x0) {
    FreeGameMemory(value);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

