/* 143921e10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143921e10(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  lVar8 = lRam000000014a95dee0;
  uVar5 = *(uint *)(lRam000000014a95dee0 + 0x20e6c);
  if (uVar5 != 0) {
    while( true ) {
      LOCK();
      puVar1 = (uint *)(lVar8 + 0x20e78);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + 1;
      UNLOCK();
      if (uVar5 <= uVar3) break;
      uVar9 = (ulonglong)uVar3;
      uVar3 = *(uint *)(*(longlong *)(lVar8 + 0x20e70) + uVar9 * 4);
      uVar10 = (ulonglong)((uVar3 & 0xffff) << 4);
      if (((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar10) == (short)(uVar3 >> 0x10))
          && (lVar6 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar10), lVar6 != 0)) &&
         ((*(byte *)(lVar6 + 0x1c) & 8) == 0)) {
        if (uVar9 != 0) {
          uVar10 = 0;
          do {
            if (uVar3 == *(uint *)(*(longlong *)(lVar8 + 0x20e70) + uVar10 * 4))
            goto code_r0x000140340516;
            uVar10 = uVar10 + 1;
          } while (uVar9 != uVar10);
        }
        lVar7 = *(longlong *)(lVar6 + 0x20);
        if (((lVar7 != 0) && ((*(byte *)(lVar7 + 0x26e) & 2) != 0)) &&
           ((*(byte *)(lVar7 + 0x560) & 1) != 0)) {
          FUN_14023a890(lVar6,lVar7 + 0x540,lVar7 + 0x544,lVar7 + 0x550);
          *(byte *)(lVar7 + 0x560) = *(byte *)(lVar7 + 0x560) & 0xfe;
        }
      }
code_r0x000140340516:
      LOCK();
      piVar2 = (int *)(lVar8 + 0x20e7c);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      if (iVar4 + 1U == uVar5) {
        LOCK();
        piVar2 = (int *)(lVar8 + 0x20e80);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -0x80000000;
        UNLOCK();
        if (iVar4 != 0) {
          *(int *)(lVar8 + 0x20e84) = iVar4;
          JumpTo_140007330_144daa220(*(undefined8 *)(lVar8 + 0x20e88));
        }
      }
    }
  }
  return;
}

