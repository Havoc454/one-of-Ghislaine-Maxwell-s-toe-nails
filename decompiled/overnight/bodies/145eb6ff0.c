/* 145eb6ff0 | Ghidra decompilation */

void FUN_145eb6ff0(longlong *param_1,longlong *param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  bool bVar8;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  pbVar2 = *(byte **)(*param_1 + 0x150);
  iVar1 = *(int *)(*param_1 + 0x180);
  iVar3 = FUN_1406c6700(iVar1);
  if (iVar3 == 2) {
    bVar8 = false;
  }
  else {
    uVar6 = FUN_1450b8210(iVar3);
    if (*param_2 == 0) {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])(uVar6,&uStack_30,1,0);
    }
    else {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])(*param_2,uVar6,&uStack_30,1,0);
    }
    bVar8 = iVar3 == 0;
  }
  lVar7 = lRam0000000148f05dc8;
  uVar4 = FUN_144e6cf90(lRam0000000148f05dc8);
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*(undefined8 *)(lVar7 + (ulonglong)uVar4 * 8),&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])();
  }
  uVar4 = FUN_144e6cf90(0x148fc7140);
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*(undefined8 *)((ulonglong)uVar4 * 8 + 0x148fc7140),&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar7 = lRam0000000148d7a9c8;
  if (((iVar1 == 0x23) || (iVar1 == 0x53)) || (iVar1 - 0x41U < 0x12)) {
    uVar4 = *(uint *)(lRam0000000148d7a9c8 + 0x50);
    uVar5 = uVar4;
    if (((int)uVar4 < 0) && (((iRam000000014a9437ac << 4 ^ uVar4) & 0x7ffffff0) != 0)) {
      uVar5 = FUN_144f244b0(*(undefined4 *)(lRam0000000148d7a9c8 + 0x54),uVar4 + 1 & 0xf);
      LOCK();
      if (uVar4 == *(uint *)(lVar7 + 0x50)) {
        *(uint *)(lVar7 + 0x50) = uVar5;
      }
      UNLOCK();
    }
    uVar4 = FUN_144f244b0(*(undefined4 *)(lVar7 + 0x54),uVar5 & 0xf);
    lVar7 = *(longlong *)(lVar7 + 0x58 + (ulonglong)uVar4 * 8);
    if (*param_2 == 0) {
      uStack_2c = *(undefined2 *)(lVar7 + 0x16);
      uStack_30 = *(undefined4 *)(lVar7 + 0x12);
      (*(code *)param_2[1])(*(undefined8 *)(lVar7 + 8),&uStack_30,5,0);
    }
    else {
      uStack_2c = *(undefined2 *)(lVar7 + 0x16);
      uStack_30 = *(undefined4 *)(lVar7 + 0x12);
      (*(code *)param_2[1])();
    }
    if (*param_2 == 0) {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])(uRam0000000148d7a9d0,&uStack_30,1,0);
    }
    else {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])();
    }
  }
  if ((pbVar2 == (byte *)0x0) ||
     (lVar7 = *(longlong *)((ulonglong)*(uint *)(pbVar2 + 4) * 8 + 0x14876fd10), lVar7 == 0)) {
    if (!bVar8) {
      return;
    }
  }
  else {
    if (*param_2 == 0) {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])(lVar7,&uStack_30,1,0);
    }
    else {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])();
    }
    FUN_145379120(*param_2,param_2[1],
                  *(undefined8 *)((ulonglong)*(uint *)(pbVar2 + 4) * 8 + 0x14876fd50));
    if ((*pbVar2 & 2) == 0 && !bVar8) {
      return;
    }
  }
  lVar7 = ReadGlobalU64_148769f60_145250430();
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar7 + 0x16);
    uStack_30 = *(undefined4 *)(lVar7 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar7 + 8),&uStack_30,
               CONCAT62((int6)((ulonglong)&uStack_30 >> 0x10),1),1);
  }
  else {
    uStack_2c = *(undefined2 *)(lVar7 + 0x16);
    uStack_30 = *(undefined4 *)(lVar7 + 0x12);
    (*(code *)param_2[1])();
  }
  return;
}

