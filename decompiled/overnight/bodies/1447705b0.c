/* 1447705b0 | Ghidra decompilation */

undefined8 * thunk_FUN_144783320(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  
  lVar1 = *param_2;
  lVar2 = param_2[0x11];
  lVar3 = param_2[1];
  puVar6 = (undefined8 *)FUN_1407dfe50(*(undefined8 *)(lVar1 + 0xa0));
  if (puVar6 != (undefined8 *)0x0) {
    InitObject_VTable_146678780_1448b5510(puVar6,lVar1);
    *puVar6 = &UNK_146678780;
  }
  FUN_144ff2000(puVar6,param_2[1]);
  uVar9 = *(undefined4 *)(param_1 + 8);
  iVar4 = FUN_1403d28b0(uVar9);
  iVar5 = FUN_140311760(uVar9);
  uStack_48 = 0;
  if (iVar5 == 2) {
    puVar8 = (undefined4 *)(param_1 + 0x14);
    FUN_14039d7a0(lVar2,*(undefined4 *)(param_1 + 0x10),&uStack_48);
  }
  else if (iVar5 == 1) {
    puVar8 = (undefined4 *)(param_1 + 0x18);
    uStack_48 = (*pcRam0000000149e460c8)
                          (0x149e460b0,*(undefined4 *)(param_1 + 0x10),
                           *(undefined4 *)(param_1 + 0x14),lVar3);
  }
  else {
    puVar8 = (undefined4 *)(param_1 + 0x10);
  }
  uStack_3c = 0;
  if (iVar4 == 2) {
    FUN_145146ab0(lVar2,*puVar8,&uStack_3c);
    uVar9 = uStack_3c;
  }
  else {
    uVar9 = 0;
    if (iVar4 == 1) {
      uVar9 = *puVar8;
    }
  }
  FUN_1448b5630(puVar6,uStack_48,uVar9);
  uVar7 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar6,uVar7,1);
  return puVar6;
}

