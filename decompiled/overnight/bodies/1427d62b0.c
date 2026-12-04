/* 1427d62b0 | Ghidra decompilation */

void FUN_1427d62b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong unaff_GS_OFFSET;
  undefined8 auStack_80 [10];
  undefined *puStack_30;
  
  *param_2 = &UNK_1462f6a20;
  puVar1 = (undefined8 *)param_2[5];
  if (puVar1 != (undefined8 *)0x0) {
    puStack_30 = &UNK_1427d62e9;
    (**(code **)*puVar1)(puVar1,1);
  }
  *param_2 = &UNK_146209118;
  if (param_2[1] != 0) {
    auStack_80[0] = 0;
    FUN_140108550(param_2[1],auStack_80);
    FUN_144faf900(auStack_80);
    *(undefined8 **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x880) = param_2;
  }
  return;
}

