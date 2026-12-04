/* 1430c0a90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1430c0aa0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iStack_48;
  int aiStack_44 [2];
  byte bStack_3c;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  FUN_1403c60d0(aiStack_44,uVar1,0x5de354b1);
  *(int *)(param_1 + 0x96c) = aiStack_44[0];
  FUN_1403c60d0(&iStack_48,uVar1,0xb5317599);
  *(byte *)(param_1 + 0xb9c) = *(byte *)(param_1 + 0xb9c) | 0x10;
  uVar4 = FUN_1437b64e0(uVar1,0xdb0b92d5);
  uVar10 = 0x7fffffff;
  uVar5 = 100000;
  if ((int)uVar4 < 100000) {
    uVar5 = uVar4;
  }
  auVar2 = vmaxss_avx(ZEXT416((uint)(ABS(*(float *)(param_2 + 0x1c)) *
                                    (*(float *)(*(longlong *)(param_2 + 8) + 0x4c) -
                                    *(float *)(param_2 + 0x18)))),ZEXT816(0));
  *(uint *)(param_1 + 0xb90) =
       (~((int)uVar5 >> 0x1f) & uVar5) + _DAT_14abbef40 + (int)(longlong)(auVar2._0_4_ * 1000.0);
  if (aiStack_44[0] < 0x448c4921) {
    if ((aiStack_44[0] != -0x53afe9c8) && (aiStack_44[0] != -0x5144a36c)) goto code_r0x0001430c0bad;
code_r0x0001430c0b88:
    lVar6 = FUN_14197e4a0(*(undefined8 *)(param_1 + 0x930));
    if ((lVar6 == 0) ||
       (cVar3 = FUN_1417103d0(*(undefined8 *)(param_1 + 0x10),lVar6), cVar3 != '\0'))
    goto code_r0x0001430c0bad;
    uVar5 = (int)(longlong)
                 ((-(*(float *)(param_2 + 0x18) * 1000.0) + 1000.0) *
                 (float)(*(uint *)(param_2 + 0x1c) & uVar10)) + _DAT_14abbef40;
    if (*(uint *)(param_1 + 0xb90) < uVar5) {
      uVar5 = *(uint *)(param_1 + 0xb90);
    }
    *(uint *)(param_1 + 0xb90) = uVar5 + 0x96;
  }
  else {
    if ((aiStack_44[0] == 0x65ff3548) || (aiStack_44[0] == 0x448c4921)) goto code_r0x0001430c0b88;
code_r0x0001430c0bad:
    if (iStack_48 == -0x537d5295) {
      lVar6 = *(longlong *)(param_1 + 0x10);
      uVar8 = *(undefined4 *)(lVar6 + 0x9c);
      lVar7 = FUN_144eda700(uVar8);
      uVar9 = 0;
      if (lVar7 != 0) {
        cVar3 = FUN_143c8bd00(uVar8,*(undefined4 *)(lVar7 + 0x10c90));
        if (cVar3 == '\0') {
          uVar5 = (int)(longlong)
                       ((-(*(float *)(param_2 + 0x18) * 1000.0) + 1000.0) *
                       (float)(*(uint *)(param_2 + 0x1c) & uVar10)) + _DAT_14abbef40;
          if (*(uint *)(param_1 + 0xb90) < uVar5) {
            uVar5 = *(uint *)(param_1 + 0xb90);
          }
          *(uint *)(param_1 + 0xb90) = uVar5 + 0x96;
          uVar8 = *(undefined4 *)(lVar6 + 0x9c);
        }
        FUN_1406d39d0(aiStack_44);
        cVar3 = FUN_1406d39f0(uVar8,aiStack_44);
        if ((cVar3 != '\0') && ((bStack_3c & 0x40) != 0)) {
          uVar5 = (int)(longlong)
                       (((1.0 - *(float *)(param_2 + 0x18)) *
                         (float)(*(uint *)(param_2 + 0x1c) & uVar10) + fRam0000000149e3f174) *
                       1000.0) + _DAT_14abbef40;
          if (uVar5 < *(uint *)(param_1 + 0xb90)) {
            uVar5 = *(uint *)(param_1 + 0xb90);
          }
          *(uint *)(param_1 + 0xb90) = uVar5;
        }
      }
      goto code_r0x0001430c0cf3;
    }
  }
  if (iStack_48 == 0x7b953e23) {
    uVar9 = 1;
  }
  else {
    if (iStack_48 != -0x537d5295) {
      return;
    }
    uVar9 = 0;
  }
code_r0x0001430c0cf3:
  *(undefined4 *)(param_1 + 0x958) = uVar9;
  return;
}

