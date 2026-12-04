/* 1427e6970 | Ghidra decompilation */

void FUN_1427e6970(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong unaff_GS_OFFSET;
  undefined8 auStack_80 [10];
  undefined *puStack_30;
  
  *param_2 = &UNK_1462f4260;
  puVar1 = (undefined8 *)param_2[7];
  if (puVar1 != (undefined8 *)0x0) {
    puStack_30 = &UNK_1427e69a9;
    (**(code **)*puVar1)(puVar1,1);
  }
  *param_2 = &UNK_1462edae0;
  plVar2 = (longlong *)param_2[5];
  if (plVar2 != (longlong *)0x0) {
    puStack_30 = &UNK_1427e69ea;
    (**(code **)(*plVar2 + 0x20))(plVar2,1);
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

