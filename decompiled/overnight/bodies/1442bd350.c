/* 1442bd350 | Ghidra decompilation */

void FUN_1442bd350(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  param_2[0x72] = &UNK_1465ce8b8;
  FUN_141a41c70(param_2 + 0x7e);
  FUN_141a41c70(param_2 + 0x7b);
  *(undefined4 *)((longlong)param_2 + 0x3ac) = 0;
  if (param_2[0x76] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x75) = 0;
  param_2[0x76] = 0;
  FUN_141a41590(param_2 + 0x72);
  FUN_14580f460(param_2 + 0x39);
  param_2[0x26] = &UNK_1465ce8b8;
  FUN_141a41c70(param_2 + 0x32);
  FUN_141a41c70(param_2 + 0x2f);
  *(undefined4 *)((longlong)param_2 + 0x14c) = 0;
  if (param_2[0x2a] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x29) = 0;
  param_2[0x2a] = 0;
  FUN_141a41590(param_2 + 0x26);
  param_2[0x13] = &UNK_1465ce8b8;
  FUN_141a41c70(param_2 + 0x1f);
  FUN_141a41c70(param_2 + 0x1c);
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0;
  if (param_2[0x17] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x16) = 0;
  param_2[0x17] = 0;
  FUN_141a41590(param_2 + 0x13);
  *param_2 = &UNK_1465ce8b8;
  FUN_141a41c70(param_2 + 0xc);
  FUN_141a41c70(param_2 + 9);
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  if (param_2[4] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *param_2 = &UNK_1465ce788;
  puVar1 = (undefined8 *)param_2[2];
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000141a415ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}

