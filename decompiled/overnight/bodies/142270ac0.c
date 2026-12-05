/* 142270ac0 | Ghidra decompilation */

void FUN_142270ac0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [64];
  
  plVar1 = (longlong *)*param_1;
  *(undefined2 *)((longlong)plVar1 + 0x15c) = 0;
  *(undefined2 *)((longlong)plVar1 + 0x15f) = 0;
  *(undefined8 *)((longlong)plVar1 + 0x154) = 0x100000000;
  FUN_142270e60(plVar1,0);
  FUN_142270f20(plVar1,0);
  FUN_14226f760(plVar1,0);
  puVar2 = (undefined8 *)*plVar1;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  *plVar1 = 0;
  puVar2 = (undefined8 *)plVar1[1];
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  plVar1[1] = 0;
  puVar2 = (undefined8 *)plVar1[2];
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  plVar1[2] = 0;
  puVar2 = (undefined8 *)plVar1[3];
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &UNK_146187b70;
    if ((code *)puVar2[0xd] != (code *)0x0) {
      (*(code *)puVar2[0xd])((longlong)puVar2 + 0x17U & 0xfffffffffffffff0);
    }
    FreeGameMemory(puVar2,0x90);
  }
  plVar1[3] = 0;
  puVar2 = (undefined8 *)plVar1[5];
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &UNK_146187b70;
    if ((code *)puVar2[0xd] != (code *)0x0) {
      (*(code *)puVar2[0xd])((longlong)puVar2 + 0x17U & 0xfffffffffffffff0);
    }
    FreeGameMemory(puVar2,0x90);
  }
  plVar1[5] = 0;
  puVar2 = (undefined8 *)plVar1[4];
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &UNK_146187b70;
    if ((code *)puVar2[0xd] != (code *)0x0) {
      (*(code *)puVar2[0xd])((longlong)puVar2 + 0x17U & 0xfffffffffffffff0);
    }
    FreeGameMemory(puVar2,0x90);
  }
  plVar1[4] = 0;
  puVar2 = (undefined8 *)plVar1[6];
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &UNK_146187b70;
    if ((code *)puVar2[0xd] != (code *)0x0) {
      (*(code *)puVar2[0xd])((longlong)puVar2 + 0x17U & 0xfffffffffffffff0);
    }
    FreeGameMemory(puVar2,0x90);
  }
  plVar1[6] = 0;
  FUN_142270f80(plVar1,0,0);
  FUN_1422705f0(plVar1,0,0);
  FUN_1422704c0(plVar1,0,0);
  FUN_145727260(plVar1,0,0);
  FUN_142270fd0(plVar1,0,0);
  FUN_142271020(plVar1,0,0);
  FUN_14226fa30(plVar1,0,0);
  FUN_142271060(plVar1,0,0);
  FUN_1422710b0(plVar1,0,0);
  FUN_142271100(plVar1,0,0);
  auVar3 = ZEXT864(0);
  FUN_14226fef0(plVar1,0);
  FUN_142271110(plVar1,0,0);
  FUN_1422711d0(plVar1,0,0,0);
  FUN_1422711d0(plVar1,0,1,0);
  FUN_142270260(plVar1,0,0);
  FUN_1422708e0(plVar1,0,0);
  *(undefined1 *)((longlong)plVar1 + 0xbf) = 0;
  plVar1[0xc] = 0;
  *(undefined1 (*) [16])((longlong)plVar1 + 0x44) = auVar3._0_16_;
  FUN_142270f80(plVar1,1,0);
  FUN_1422705f0(plVar1,1,0);
  FUN_1422704c0(plVar1,1,0);
  FUN_145727260(plVar1,1,0);
  FUN_142270fd0(plVar1,1,0);
  FUN_142271020(plVar1,1,0);
  FUN_14226fa30(plVar1,1,0);
  FUN_142271060(plVar1,1,0);
  FUN_1422710b0(plVar1,1,0);
  FUN_142271100(plVar1,1,0);
  FUN_14226fef0(plVar1,1);
  FUN_142271110(plVar1,1,0);
  FUN_1422711d0(plVar1,1,0,0);
  FUN_1422711d0(plVar1,1,1,0);
  FUN_142270260(plVar1,1,0);
  FUN_1422708e0(plVar1,1,0);
  *(undefined1 *)((longlong)plVar1 + 0x13b) = 0;
  *(undefined8 *)((longlong)plVar1 + 0xdc) = 0;
  *(undefined1 (*) [16])(plVar1 + 0x18) = auVar3._0_16_;
  return;
}

