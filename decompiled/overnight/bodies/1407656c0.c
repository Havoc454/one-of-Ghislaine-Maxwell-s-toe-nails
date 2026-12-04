/* 1407656c0 | Ghidra decompilation */

undefined8 * thunk_FUN_1407656d0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined1 uStack_49;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lVar2 = *param_2;
  puVar5 = (undefined8 *)FUN_1401bc830(*(undefined8 *)(lVar2 + 0xa0));
  if (puVar5 != (undefined8 *)0x0) {
    InitObject_VTable_14668b560_144ff2660(puVar5,lVar2,0x28,2);
    *puVar5 = &UNK_146677bc0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    *(undefined1 *)(puVar5 + 10) = 1;
  }
  FUN_144ff2000(puVar5,param_2[1]);
  uVar1 = *(undefined4 *)(param_1 + 8);
  lVar2 = param_2[1];
  lVar3 = param_2[0x11];
  uStack_48 = 0;
  iVar4 = FUN_140311760(uVar1);
  if (iVar4 == 2) {
    piVar8 = (int *)(param_1 + 0x14);
    FUN_1407658b0(lVar3,*(undefined4 *)(param_1 + 0x10),&uStack_48);
  }
  else {
    piVar8 = (int *)(param_1 + 0x10);
  }
  uStack_49 = 1;
  iVar4 = FUN_1403d28b0(uVar1);
  if (iVar4 == 1) {
    uStack_49 = *piVar8 != 0;
    piVar8 = piVar8 + 1;
  }
  else if (iVar4 == 2) {
    iVar4 = *piVar8;
    piVar8 = piVar8 + 1;
    FUN_144e295e0(lVar3,iVar4,&uStack_49);
  }
  uStack_40 = 0;
  iVar4 = FUN_140311770(uVar1);
  if (iVar4 == 2) {
    FUN_14503b1f0(lVar3,*piVar8,&uStack_40);
    uVar6 = uStack_40;
  }
  else if (iVar4 == 1) {
    uVar6 = (*pcRam0000000149e46188)(0x149e46170,*piVar8,piVar8[1],lVar2);
  }
  else {
    uVar6 = 0;
  }
  FUN_1407658e0(puVar5,uStack_48,uStack_49,uVar6);
  uVar6 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar5,uVar6,1);
  puVar7 = (undefined8 *)AllocateGameMemory16(0x28);
  puVar7[4] = 0;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  InitObject_VTable_146675860_144ff3740(puVar7);
  *puVar7 = &UNK_146677c80;
  FUN_144ff22c0(puVar7,param_2[1]);
  FUN_144ea31c0(puVar5,puVar7);
  return puVar5;
}

