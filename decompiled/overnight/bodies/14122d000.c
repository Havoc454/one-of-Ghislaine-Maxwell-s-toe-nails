/* 14122d000 | Ghidra decompilation */

undefined8 * thunk_FUN_14122d010(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined1 auVar10 [16];
  undefined8 *puStack_b8;
  ulonglong uStack_b0;
  undefined8 uStack_a8;
  ulonglong *puStack_a0;
  undefined1 auStack_98 [16];
  undefined8 *puStack_88;
  ulonglong uStack_80;
  ulonglong *puStack_78;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  char cStack_60;
  int iStack_5c;
  int iStack_58;
  char cStack_54;
  uint *puStack_50;
  uint uStack_48;
  
  lVar1 = *param_2;
  puVar4 = (undefined8 *)FUN_14122d3d0(*(undefined8 *)(lVar1 + 0xa0));
  if (puVar4 != (undefined8 *)0x0) {
    InitObject_VTable_146678c90_14122d450(puVar4,lVar1);
    *puVar4 = &UNK_146678c90;
  }
  FUN_144ff2000(puVar4,param_2[1]);
  lVar1 = param_2[1];
  lVar2 = param_2[0x11];
  puVar9 = (ulonglong *)(param_1 + 0x10);
  uVar5 = FUN_14122d3e0(*(undefined4 *)(param_1 + 8),&iStack_70);
  bVar3 = false;
  if (cStack_60 == '\0') {
    puStack_a0 = (ulonglong *)0x0;
code_r0x00014122d09d:
    puStack_88 = (undefined8 *)0x0;
    uStack_80 = 0x3f80000000000000;
    if (iStack_6c == 1) {
      puStack_88 = (undefined8 *)*puVar9;
      uStack_80 = puVar9[1];
      puVar8 = puVar9 + 2;
    }
    else {
      puVar8 = (ulonglong *)((longlong)puVar9 + 4);
      FUN_140202420(lVar2,(uint)*puVar9,&puStack_88);
    }
    auStack_98 = ZEXT816(0);
    if (iStack_68 == 1) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *(ulonglong *)((longlong)puVar8 + 4);
      puVar9 = (ulonglong *)((longlong)puVar8 + 0xc);
      auVar10 = vshufps_avx(ZEXT416((uint)*puVar8),auVar10,0x4c);
      auStack_98 = vshufps_avx(auVar10,auVar10,0x78);
    }
    else {
      puVar9 = (ulonglong *)((longlong)puVar8 + 4);
      FUN_1402023f0(lVar2,(uint)*puVar8,auStack_98);
    }
    if (bVar3) {
      WriteU8_114_14122d3a0(puVar4,1);
    }
    else {
      WriteU8_114_14122d3a0(puVar4,0);
      puStack_b8 = (undefined8 *)auStack_98._0_8_;
      uStack_b0 = auStack_98._8_8_;
      FUN_1408726d0(puVar4,&puStack_b8);
      puStack_b8 = puStack_88;
      uStack_b0 = uStack_80;
      FUN_14122d3c0(puVar4,&puStack_b8);
    }
  }
  else {
    if (cStack_60 == '\x04') {
      puStack_b8 = (undefined8 *)((ulonglong)puStack_b8 & 0xffffffff00000000);
      if (iStack_5c == 1) {
        uVar7 = (ulonglong)*(uint *)(param_1 + 0x14);
        puVar8 = (ulonglong *)(param_1 + 0x18);
      }
      else if (iStack_5c == 2) {
        puVar8 = (ulonglong *)(param_1 + 0x18);
        FUN_140b25240(lVar2,*(undefined4 *)(param_1 + 0x14),&puStack_b8);
        uVar7 = (ulonglong)puStack_b8 & 0xffffffff;
      }
      else {
        puVar8 = (ulonglong *)(param_1 + 0x14);
        uVar7 = 0;
      }
      uVar5 = FUN_14122d4f0(puVar4,uVar7);
      uStack_a8 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      bVar3 = true;
      puStack_a0 = puVar9;
    }
    else {
      uStack_a8 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      puStack_a0 = (ulonglong *)0x0;
      puVar8 = puVar9;
      if (cStack_60 != '\x03') {
        uStack_a8 = 0;
        bVar3 = false;
      }
    }
    if (cStack_54 == '\0') {
      puStack_b8 = (undefined8 *)0x0;
      if (iStack_70 == 1) {
        puStack_78 = puVar8 + 1;
        puVar6 = (undefined8 *)
                 (*pcRam0000000149e460c8)
                           (0x149e460b0,(uint)*puVar8,*(uint *)((longlong)puVar8 + 4),lVar1);
        puVar9 = puStack_78;
      }
      else {
        puVar9 = (ulonglong *)((longlong)puVar8 + 4);
        FUN_14039d7a0(lVar2,(uint)*puVar8,&puStack_b8);
        puVar6 = puStack_b8;
      }
      FUN_14122d570(puVar4,puVar6,cStack_60);
    }
    else {
      uStack_48 = (uint)*puVar8;
      puVar9 = (ulonglong *)((longlong)puVar8 + ((longlong)(int)uStack_48 + 1) * 4);
      puStack_50 = (uint *)((longlong)puVar8 + 4);
      FUN_14122d540(puVar4,&puStack_50,cStack_60);
    }
    if ((char)uStack_a8 != '\0') goto code_r0x00014122d09d;
  }
  if (iStack_64 != 0) {
    puStack_b8 = (undefined8 *)((ulonglong)puStack_b8 & 0xffffffff00000000);
    uVar7 = (ulonglong)(uint)*puVar9;
    if (iStack_64 != 1) {
      FUN_144e29610(lVar2,uVar7,&puStack_b8);
      uVar7 = (ulonglong)puStack_b8 & 0xffffffff;
    }
    puVar9 = (ulonglong *)((longlong)puVar9 + 4);
    WriteU32_130_1426be430(puVar4,uVar7);
  }
  if (iStack_58 == 2) {
    puStack_b8 = (undefined8 *)((ulonglong)puStack_b8 & 0xffffffffffffff00);
    FUN_144e295e0(lVar2,(uint)*puVar9,&puStack_b8);
    uVar7 = (ulonglong)puStack_b8 & 0xff;
  }
  else {
    if (iStack_58 != 1) goto code_r0x00014122d178;
    uVar7 = (ulonglong)((uint)*puVar9 != 0);
  }
  WriteU8_115_14122d3b0(puVar4,uVar7);
code_r0x00014122d178:
  uVar5 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(puVar4,uVar5,1);
  if (puStack_a0 != (ulonglong *)0x0) {
    uVar5 = FUN_144ff1d80((longlong)(int)(uint)*puStack_a0 + (longlong)puStack_a0,param_2);
    FUN_144ff2930(puVar4,uVar5,1);
  }
  return puVar4;
}

