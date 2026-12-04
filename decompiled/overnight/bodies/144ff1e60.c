/* 144ff1e60 | Ghidra decompilation */

longlong thunk_FUN_144ff2340(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined8 auStack_80 [4];
  undefined *puStack_60;
  undefined1 auStack_58 [8];
  undefined1 *puStack_50;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  
  uVar6 = *(undefined4 *)(param_1 + 0x58);
  puStack_60 = &UNK_144ff2372;
  lVar4 = FUN_145647140(param_1 + 0x58);
  lVar4 = -lVar4;
  puStack_50 = auStack_58 + lVar4;
  uStack_48 = uVar6;
  *(undefined **)((longlong)auStack_80 + lVar4) = &UNK_144ff238c;
  FUN_144ff2510();
  lVar1 = *param_2;
  uVar2 = *(undefined8 *)(lVar1 + 0xa0);
  *(undefined **)((longlong)auStack_80 + lVar4) = &UNK_144ff23a3;
  lVar5 = FUN_144ff24b0(uVar2);
  puVar7 = auStack_58 + lVar4;
  if (lVar5 != 0) {
    *(undefined **)((longlong)auStack_80 + lVar4) = &UNK_144ff23be;
    InitObject_VTable_1466768c0_144ff2590(lVar5,lVar1);
    puVar7 = auStack_58 + lVar4;
  }
  lVar1 = param_2[1];
  *(undefined **)(puVar7 + -0x28) = &UNK_144ff23d2;
  FUN_144ff2000(lVar5,lVar1);
  lVar1 = param_2[1];
  lVar3 = param_2[4];
  *(undefined4 *)(puVar7 + -8) = uVar6;
  *(undefined1 **)(puVar7 + -0x10) = auStack_58 + lVar4;
  *(undefined **)(puVar7 + -0x38) = &UNK_144ff23f7;
  FUN_144ff24d0(lVar5,lVar1,lVar3,param_1);
  lVar1 = param_2[0x11];
  if (*(int *)(param_1 + 0x38) == 1) {
    uVar6 = *(undefined4 *)(param_1 + 0x3c);
  }
  else {
    uVar6 = 0;
    if (*(int *)(param_1 + 0x38) == 2) {
      uStack_3c = 6;
      uVar6 = *(undefined4 *)(param_1 + 0x3c);
      *(undefined **)(puVar7 + -0x28) = &UNK_144ff246c;
      FUN_140b245f0(lVar1,uVar6,&uStack_3c);
      uVar6 = uStack_3c;
    }
  }
  if (*(int *)(param_1 + 0x40) == 1) {
    uVar8 = *(undefined4 *)(param_1 + 0x44);
  }
  else {
    uVar8 = 0;
    if (*(int *)(param_1 + 0x40) == 2) {
      uStack_3c = 0x3f800000;
      uVar8 = *(undefined4 *)(param_1 + 0x44);
      *(undefined **)(puVar7 + -0x28) = &UNK_144ff2496;
      FUN_145146ab0(lVar1,uVar8,&uStack_3c);
      uVar8 = uStack_3c;
    }
  }
  *(undefined **)(puVar7 + -0x28) = &UNK_144ff242e;
  FUN_144ff24c0(lVar5,uVar6,uVar8);
  return lVar5;
}

