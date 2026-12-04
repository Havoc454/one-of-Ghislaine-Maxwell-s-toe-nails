/* 144d30e20 | Ghidra decompilation */

void FUN_144d30e20(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,uint *param_6)

{
  byte bVar1;
  longlong lVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  undefined4 uStack_ec;
  uint auStack_e8 [2];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  uint auStack_c8 [2];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  uint auStack_a8 [2];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint auStack_88 [10];
  uint auStack_60 [2];
  undefined8 uStack_58;
  
  if (*(char *)(param_2 + 0xb8) != '\0') {
    return;
  }
  lVar2 = *(longlong *)(param_3 + 0x10);
  puVar3 = param_6 + 8;
  uVar4 = *param_6 & 0x1f;
  if (uVar4 == 0) {
    return;
  }
  if (uVar4 == 10) {
    if (*(longlong *)(*(longlong *)(param_6 + 4) + 8) + 0x80 == *(longlong *)(param_6 + 4)) {
      return;
    }
  }
  else if ((uVar4 == 0xc) && (*(longlong *)(param_6 + 4) == 0)) {
    return;
  }
  uVar4 = *puVar3;
  uVar5 = uVar4 & 0x1f;
  if (uVar5 != 0) {
    if (uVar5 == 10) {
      if (*(longlong *)(*(longlong *)(param_6 + 0xc) + 8) + 0x80 != *(longlong *)(param_6 + 0xc))
      goto code_r0x000144d36d74;
    }
    else if ((uVar5 != 0xc) || (*(longlong *)(param_6 + 0xc) != 0)) goto code_r0x000144d36d74;
  }
  puVar3 = param_6;
  uVar4 = *param_6;
code_r0x000144d36d74:
  uStack_e0 = *(undefined8 *)(puVar3 + 2);
  uVar5 = uVar4 & 0x1e;
  uStack_d8 = *(undefined8 *)(puVar3 + 4);
  uStack_d0 = *(undefined8 *)(puVar3 + 6);
  auStack_e8[0] = uVar4;
  if (9 < uVar5) {
    if ((uVar4 >> 9 & 1) == 0) {
      FUN_145490100(puVar3);
    }
    else {
      FUN_140d069b0();
    }
  }
  if (*(longlong *)(lVar2 + 0x40) != 0) {
    uVar7 = 0;
    do {
      puVar3 = (uint *)FUN_140e76630((ulonglong *)(lVar2 + 0x40),uVar7);
      auStack_c8[0] = *puVar3;
      uStack_c0 = *(undefined8 *)(puVar3 + 2);
      uStack_b8 = *(undefined8 *)(puVar3 + 4);
      uStack_b0 = *(undefined8 *)(puVar3 + 6);
      if (9 < (*puVar3 & 0x1e)) {
        if ((*puVar3 >> 9 & 1) == 0) {
          FUN_145490100(puVar3);
        }
        else {
          FUN_140d069b0(*(undefined8 *)(puVar3 + 2));
        }
      }
      auStack_a8[0] = 3;
      uStack_a0 = 0;
      uStack_98 = (undefined4)uVar7;
      FUN_1405960e0(auStack_88,lVar2);
      uVar4 = *param_6 & 0x1f;
      if (((uVar4 - 5 < 2 || 0xc < uVar4) || (uVar4 == 0xc)) || (iVar6 = 2, uVar4 == 7)) {
        auStack_60[0] = 0;
        uStack_58 = 0;
        uStack_ec = 3;
        FUN_1411feaf0(*(undefined8 *)(*(longlong *)(lVar2 + 0x28) + 0x98),param_6,auStack_e8,
                      auStack_60,&uStack_ec,auStack_c8,0,1);
        bVar1 = *(byte *)(*(longlong *)(*(longlong *)(lVar2 + 0x28) + 0x98) + 0xb8);
        if (9 < (auStack_60[0] & 0x1e)) {
          if ((auStack_60[0] >> 9 & 1) == 0) {
            FUN_145282af0();
          }
          else {
            FUN_141a1bbd0(auStack_60);
          }
        }
        iVar6 = (uint)bVar1 * 2;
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
      if (9 < (auStack_c8[0] & 0x1e)) {
        if ((auStack_c8[0] >> 9 & 1) == 0) {
          FUN_145282af0();
        }
        else {
          FUN_141a1bbd0(auStack_c8);
        }
      }
    } while ((iVar6 == 0) && (uVar7 = uVar7 + 1, uVar7 < *(ulonglong *)(lVar2 + 0x40)));
    uVar5 = auStack_e8[0] & 0x1e;
    uVar4 = auStack_e8[0];
  }
  if (9 < uVar5) {
    if ((uVar4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_e8);
    }
  }
  return;
}

