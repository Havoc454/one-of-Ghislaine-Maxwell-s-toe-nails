/* 142657670 | Ghidra decompilation */

void FUN_142657670(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uStack_c;
  
  lVar2 = *param_1;
  iVar4 = 0;
  LOCK();
  if (iRam0000000149247e50 == 0) {
    iRam0000000149247e50 = 1;
  }
  else {
    iVar4 = iRam0000000149247e50;
  }
  UNLOCK();
  if (iVar4 == 1) {
    uVar3 = 8;
    do {
      for (uStack_c = 0; uStack_c < uVar3; uStack_c = uStack_c + 1) {
      }
      iVar4 = 0;
      LOCK();
      if (iRam0000000149247e50 == 0) {
        iRam0000000149247e50 = 1;
      }
      else {
        iVar4 = iRam0000000149247e50;
      }
      UNLOCK();
      uVar3 = uVar3 << (uVar3 < 0x400);
    } while (iVar4 == 1);
  }
  if (lVar2 == 0) {
    uVar3 = 0x1ffff;
  }
  else {
    plVar1 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
    uVar3 = (uint)((ulonglong)(lVar2 - *plVar1) / (ulonglong)*(uint *)(plVar1 + 1)) & 0x1ffff;
    uVar3 = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar3 |
            (*(uint *)(plVar1[5] + (ulonglong)uVar3 * 4) & 0x7fe0000) << 5;
  }
  if (uRam00000001491f9154 == uRam00000001491f9150) {
    uVar6 = 1;
    if (1 < uRam00000001491f9154) {
      uVar6 = uRam00000001491f9154 >> 1;
    }
    FUN_140d25920(0x1491f9150,uVar6 + uRam00000001491f9154);
  }
  uVar5 = (ulonglong)uRam00000001491f9154;
  uRam00000001491f9154 = uRam00000001491f9154 + 1;
  *(uint *)(lRam00000001491f9158 + uVar5 * 4) = uVar3;
  iRam0000000149247e50 = 0;
  return;
}

