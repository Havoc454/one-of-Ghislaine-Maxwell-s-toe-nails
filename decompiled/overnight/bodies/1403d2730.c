/* 1403d2730 | Ghidra decompilation */

undefined8 * thunk_FUN_1403d2740(longlong param_1,longlong *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lVar2 = *param_2;
  puVar6 = (undefined8 *)FUN_1403d28c0(*(undefined8 *)(lVar2 + 0xa0));
  if (puVar6 != (undefined8 *)0x0) {
    InitObject_VTable_146677b00_1403d28d0(puVar6,lVar2);
    *puVar6 = &UNK_146677b00;
  }
  FUN_144ff2000(puVar6,param_2[1]);
  uVar1 = *(uint *)(param_1 + 8);
  lVar2 = param_2[1];
  lVar3 = param_2[0x11];
  uStack_48 = 0;
  uVar4 = uVar1 & 3;
  if (uVar4 == 2) {
    puVar8 = (undefined4 *)(param_1 + 0x14);
    FUN_14507b4b0(lVar3,*(undefined4 *)(param_1 + 0x10),&uStack_48);
  }
  else if (uVar4 == 1) {
    puVar8 = (undefined4 *)(param_1 + 0x14);
    uStack_48 = (*pcRam0000000149e46148)(0x149e46130,*(undefined4 *)(param_1 + 0x10),lVar2,0);
  }
  else {
    puVar8 = (undefined4 *)(param_1 + 0x10);
  }
  uStack_40 = 0;
  iVar5 = FUN_1403d28b0(uVar1);
  if (iVar5 == 2) {
    FUN_14039d7a0(lVar3,*puVar8,&uStack_40);
    uVar7 = uStack_40;
  }
  else if (iVar5 == 1) {
    uVar7 = (*pcRam0000000149e460c8)(0x149e460b0,*puVar8,puVar8[1],lVar2);
  }
  else {
    uVar7 = 0;
  }
  FUN_1403d2920(puVar6,uStack_48,uVar7,(*(uint *)(param_1 + 8) & 0x40) >> 6,
                (byte)*(uint *)(param_1 + 8) >> 7);
  uVar7 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar6,uVar7,1);
  return puVar6;
}

