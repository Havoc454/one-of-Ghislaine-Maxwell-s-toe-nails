/* 144d09dc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144d09dc0(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,uint *param_6)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  undefined4 uStack_f4;
  longlong lStack_f0;
  uint auStack_e8 [2];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  uint auStack_c8 [2];
  undefined8 uStack_c0;
  uint auStack_a8 [2];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  uint auStack_88 [2];
  undefined8 uStack_80;
  int iStack_78;
  uint auStack_68 [10];
  
  if (*(char *)(param_2 + 0xb8) != '\0') {
    return;
  }
  lVar2 = *(longlong *)(param_3 + 0x10);
  puVar8 = param_6 + 8;
  plVar6 = (longlong *)(lVar2 + 0x40);
  uVar3 = *param_6 & 0x1f;
  if (uVar3 == 0) {
    return;
  }
  if (uVar3 == 10) {
    if (*(longlong *)(*(longlong *)(param_6 + 4) + 8) + 0x80 == *(longlong *)(param_6 + 4)) {
      return;
    }
  }
  else if ((uVar3 == 0xc) && (*(longlong *)(param_6 + 4) == 0)) {
    return;
  }
  lStack_f0 = lVar2;
  FUN_144d0e030(*(undefined8 *)(lVar2 + 0x50),auStack_a8);
  if ((char)auStack_a8[0] != '\x01') {
    return;
  }
  uVar3 = *puVar8;
  uVar4 = uVar3 & 0x1f;
  if (uVar4 != 0) {
    if (uVar4 == 10) {
      if (*(longlong *)(*(longlong *)(param_6 + 0xc) + 8) + 0x80 != *(longlong *)(param_6 + 0xc))
      goto code_r0x000144d0ef5c;
    }
    else if ((uVar4 != 0xc) || (*(longlong *)(param_6 + 0xc) != 0)) goto code_r0x000144d0ef5c;
  }
  uVar3 = *param_6;
  puVar8 = param_6;
code_r0x000144d0ef5c:
  uStack_e0 = *(undefined8 *)(puVar8 + 2);
  uVar4 = uVar3 & 0x1e;
  uStack_d8 = *(undefined8 *)(puVar8 + 4);
  uStack_d0 = *(undefined8 *)(puVar8 + 6);
  auStack_e8[0] = uVar3;
  if (9 < uVar4) {
    if ((uVar3 >> 9 & 1) == 0) {
      FUN_145490100(puVar8);
    }
    else {
      FUN_140d069b0();
    }
  }
  iVar5 = (**(code **)(*plVar6 + 8))(plVar6);
  if (iVar5 != 0) {
    iVar7 = 0;
    do {
      FUN_140d3d9e0();
      auStack_a8[0] = _DAT_149e31260;
      uStack_a0 = uRam0000000149e31268;
      uStack_98 = uRam0000000149e31270;
      uStack_90 = uRam0000000149e31278;
      if (9 < (_DAT_149e31260 & 0x1e)) {
        if ((_DAT_149e31260 >> 9 & 1) == 0) {
          FUN_145490100(&DAT_149e31260);
        }
        else {
          FUN_140d069b0();
        }
      }
      auStack_88[0] = 3;
      uStack_80 = 0;
      iStack_78 = iVar7;
      FUN_1405960e0(auStack_68,lStack_f0);
      auStack_c8[0] = 0;
      uStack_c0 = 0;
      (**(code **)(*plVar6 + 0x18))(plVar6,iVar7,auStack_a8);
      uStack_f4 = 3;
      FUN_1411feaf0(*(undefined8 *)(lVar2 + 0x50),param_6,auStack_e8,auStack_c8,&uStack_f4,
                    auStack_a8,0,1);
      cVar1 = *(char *)(*(longlong *)(lVar2 + 0x50) + 0xb8);
      if (9 < (auStack_c8[0] & 0x1e)) {
        if ((auStack_c8[0] >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(auStack_c8);
        }
      }
      if (9 < (auStack_68[0] & 0x1e)) {
        if ((auStack_68[0] >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(auStack_68);
        }
      }
      if (9 < (auStack_88[0] & 0x1e)) {
        if ((auStack_88[0] >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(auStack_88);
        }
      }
      if (9 < (auStack_a8[0] & 0x1e)) {
        if ((auStack_a8[0] >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(auStack_a8);
        }
      }
    } while ((cVar1 == '\0') && (bVar9 = iVar5 + -1 != iVar7, iVar7 = iVar7 + 1, bVar9));
    uVar4 = auStack_e8[0] & 0x1e;
    uVar3 = auStack_e8[0];
  }
  if (9 < uVar4) {
    if ((uVar3 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_e8);
    }
  }
  return;
}

