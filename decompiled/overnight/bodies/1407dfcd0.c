/* 1407dfcd0 | Ghidra decompilation */

undefined8 * thunk_FUN_1407dfce0(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined1 uStack_39;
  undefined8 uStack_38;
  
  lVar2 = *param_2;
  puVar4 = (undefined8 *)FUN_1407dfe50(*(undefined8 *)(lVar2 + 0xa0));
  if (puVar4 != (undefined8 *)0x0) {
    param_3 = (undefined8 *)CONCAT71((int7)((ulonglong)param_3 >> 8),0x27);
    InitObject_VTable_14668b560_144ff2660(puVar4,lVar2,param_3,2);
    *puVar4 = &UNK_146678980;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
  }
  FUN_144ff2000(puVar4,param_2[1]);
  uVar1 = *(undefined4 *)(param_1 + 8);
  lVar2 = param_2[0x11];
  uStack_38 = 0;
  iVar3 = FUN_140311760(uVar1);
  if (iVar3 == 2) {
    param_3 = &uStack_38;
    piVar9 = (int *)(param_1 + 0x14);
    FUN_1407658b0(lVar2,*(undefined4 *)(param_1 + 0x10),param_3);
  }
  else {
    piVar9 = (int *)(param_1 + 0x10);
  }
  uStack_39 = 0;
  iVar3 = FUN_1403d28b0(uVar1);
  if (iVar3 == 1) {
    uVar7 = CONCAT71((int7)((ulonglong)param_3 >> 8),*piVar9 != 0);
  }
  else if (iVar3 == 2) {
    puVar8 = &uStack_39;
    FUN_144e295e0(lVar2,*piVar9,puVar8);
    uVar7 = CONCAT71((int7)((ulonglong)puVar8 >> 8),uStack_39);
  }
  else {
    uVar7 = 0;
  }
  FUN_1407dfe60(puVar4,uStack_38,uVar7 & 0xffffffffffffff01);
  uVar5 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar4,uVar5,1);
  puVar6 = (undefined8 *)AllocateGameMemory16(0x28);
  puVar6[4] = 0;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  InitObject_VTable_146675860_144ff3740(puVar6);
  *puVar6 = &UNK_146678a40;
  FUN_144ff22c0(puVar6,param_2[1]);
  FUN_144ea31c0(puVar4,puVar6);
  return puVar4;
}

