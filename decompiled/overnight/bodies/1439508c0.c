/* 1439508c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1439508c0(void)

{
  short *psVar1;
  short *psVar2;
  uint *puVar3;
  longlong lVar4;
  short sVar5;
  longlong lVar6;
  short sVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  longlong unaff_GS_OFFSET;
  
  puVar3 = *(uint **)(_DAT_14a95dee0 + 0x20ed8);
  lVar4 = *(longlong *)(puVar3 + 2);
  uVar10 = *(uint *)(lVar4 + 0x14) & 0xffff;
  psVar1 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
  sVar5 = *psVar1;
  sVar7 = *psVar2;
  *psVar1 = sVar5 + 1;
  *psVar2 = sVar7 + 1;
  LOCK();
  uVar9 = *puVar3;
  *puVar3 = *puVar3 + 1;
  UNLOCK();
  if (uVar9 < uVar10) {
    lVar6 = _DAT_14abbf348;
    do {
      uVar9 = *(uint *)(*(longlong *)(lVar4 + 0x18) + (ulonglong)(uVar9 & 0xffff) * 4);
      uVar8 = (ulonglong)((uVar9 & 0xffff) << 4);
      if (*(short *)(*(longlong *)(lVar6 + 0x28) + 8 + uVar8) == (short)(uVar9 >> 0x10)) {
        if (*(longlong *)(*(longlong *)(lVar6 + 0x28) + uVar8) != 0) {
          FUN_140076c70();
          lVar6 = _DAT_14abbf348;
        }
      }
      LOCK();
      uVar9 = *puVar3;
      *puVar3 = *puVar3 + 1;
      UNLOCK();
    } while (uVar9 < uVar10);
    sVar5 = *psVar1 + -1;
    sVar7 = *psVar2 + -1;
  }
  *psVar1 = sVar5;
  *psVar2 = sVar7;
  return;
}

