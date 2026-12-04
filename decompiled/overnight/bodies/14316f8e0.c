/* 14316f8e0 | Ghidra decompilation */

void FUN_14316f8e0(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  puVar1 = (undefined8 *)*param_2;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = (undefined8 *)param_2[1];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  lVar3 = param_2[5];
  if ((ulonglong)*(uint *)((longlong)param_2 + 0x24) != 0) {
    lVar2 = (ulonglong)*(uint *)((longlong)param_2 + 0x24) * 0x38;
    do {
      FUN_14316f720(lVar3);
      lVar3 = lVar3 + 0x38;
      lVar2 = lVar2 + -0x38;
    } while (lVar2 != 0);
    lVar3 = param_2[5];
  }
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
    param_2[5] = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    if ((ulonglong)*(uint *)((longlong)param_2 + 0x24) != 0) {
      lVar3 = (ulonglong)*(uint *)((longlong)param_2 + 0x24) * 0x38;
      lVar2 = 0;
      do {
        FUN_14316f720(lVar2);
        lVar2 = lVar2 + 0x38;
        lVar3 = lVar3 + -0x38;
      } while (lVar3 != 0);
      *(undefined4 *)((longlong)param_2 + 0x24) = 0;
      if (param_2[5] != 0) {
        FreeGameMemory();
      }
      goto code_r0x00014316f6e6;
    }
  }
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
code_r0x00014316f6e6:
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  if (param_2[3] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  return;
}

