/* 14087ed50 | Ghidra decompilation */

undefined8 * thunk_FUN_14087ed60(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 auStack_80 [4];
  undefined *puStack_60;
  undefined1 *puStack_58;
  undefined4 uStack_50;
  undefined1 *puStack_48;
  undefined4 uStack_40;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  puStack_60 = &UNK_14087ed92;
  lVar4 = FUN_145647140(param_1 + 0x10);
  lVar4 = -lVar4;
  puStack_58 = (undefined1 *)((longlong)&puStack_58 + lVar4);
  uStack_50 = uVar1;
  *(undefined **)((longlong)auStack_80 + lVar4) = &UNK_14087edac;
  FUN_144ff2510();
  lVar2 = *param_2;
  uVar6 = *(undefined8 *)(lVar2 + 0xa0);
  *(undefined **)((longlong)auStack_80 + lVar4) = &UNK_14087edc3;
  puVar5 = (undefined8 *)FUN_14039d340(uVar6);
  puVar7 = (undefined1 *)((longlong)&puStack_58 + lVar4);
  if (puVar5 != (undefined8 *)0x0) {
    *(undefined **)((longlong)auStack_80 + lVar4) = &UNK_14087edde;
    InitObject_VTable_14668b9e0_14087eec0(puVar5,lVar2);
    *puVar5 = &UNK_1466784a0;
    puVar5[0x18] = 0;
    puVar5[0x19] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x1b] = 0;
    puVar5[0x1b] = 0;
    puVar5[0x1c] = 0;
    puVar5[0x1d] = 0;
    puVar5[0x1e] = 0;
    *(undefined **)((longlong)auStack_80 + lVar4) = &UNK_14087ee11;
    uVar6 = FUN_1401379f0(0x30);
    *(undefined **)((longlong)auStack_80 + lVar4) = &UNK_14087ee27;
    InitObject_VTable_146676370_14087ee90(uVar6,puVar5);
    *(undefined **)((longlong)auStack_80 + lVar4) = &UNK_14087ee32;
    FUN_144ea3190(uVar6,puVar5);
    puVar7 = (undefined1 *)((longlong)&puStack_58 + lVar4);
  }
  lVar2 = param_2[1];
  *(undefined **)(puVar7 + -0x28) = &UNK_14087ee46;
  FUN_144ff2000(puVar5,lVar2);
  lVar2 = param_2[1];
  lVar3 = param_2[4];
  puStack_48 = (undefined1 *)((longlong)&puStack_58 + lVar4);
  uStack_40 = uVar1;
  *(undefined4 *)(puVar7 + -0x10) = *(undefined4 *)(param_1 + 0xc);
  *(undefined **)(puVar7 + -0x38) = &UNK_14087ee70;
  FUN_14087ef20(puVar5,lVar2,lVar3);
  return puVar5;
}

