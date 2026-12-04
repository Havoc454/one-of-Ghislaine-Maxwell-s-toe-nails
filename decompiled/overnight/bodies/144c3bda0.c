/* 144c3bda0 | Ghidra decompilation */

void FUN_144c3bda0(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lStack_78;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [24];
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  code *pcStack_28;
  
  lVar1 = *param_1;
  FUN_1414002c0(param_3,0,0,6);
  if ((*(uint *)(param_3 + 0xa4) & 0xfffe) == 0x7ffe) {
    Call_14509c0f0_14509c0b0(param_3,uRam000000014ab45df0,0,0);
    plVar3 = (longlong *)FUN_144e29d40(*(undefined4 *)(param_3 + 0x9c));
    if (plVar3 != (longlong *)0x0) {
      FUN_14128acf0(plVar3,1);
      uStack_68 = *(undefined8 *)(param_3 + 0x70);
      uStack_60 = *(undefined8 *)(param_3 + 0x78);
      FUN_144dc3790(&uStack_68,auStack_58);
      (**(code **)(*plVar3 + 0x10))(plVar3,auStack_58);
    }
  }
  plStack_40 = &lStack_78;
  puStack_38 = &UNK_144c3bf00;
  pcStack_30 = FUN_1401167b0;
  pcStack_28 = NoOp_140004380;
  lStack_78 = param_3;
  FUN_1453588a0(*(undefined8 *)(lVar1 + 0x48),auStack_70);
  Call_140242570_140242550(&plStack_40);
  *(longlong *)(lVar1 + 0xa0) = param_3;
  FUN_1401de7d0(param_3);
  *(undefined4 *)(lVar1 + 0x9c) = 0xffffffff;
  *(undefined1 *)(lVar1 + 0x98) = 2;
  if (*(longlong *)(lVar1 + 0xa8) == 0) {
    FUN_1453588a0(*(undefined8 *)(lVar1 + 0x48),&lStack_78);
    uVar4 = 0;
    uVar2 = FUN_140341f90(*(undefined4 *)(lStack_78 + 0x78),0);
    if (*(longlong *)(param_3 + 0x20) != 0) {
      uVar4 = *(undefined8 *)(*(longlong *)(param_3 + 0x20) + 0x60);
    }
    FUN_140c528f0(lVar1 + 0xa8,uVar4,uVar2,1);
  }
  return;
}

