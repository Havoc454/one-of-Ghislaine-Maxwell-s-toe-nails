/* 143921f10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143921f10(void)

{
  uint *puVar1;
  short *psVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong unaff_GS_OFFSET;
  undefined1 uStack_31;
  
  lVar4 = lRam000000014a95dee0;
  LOCK();
  puVar1 = (uint *)(lRam000000014a95dee0 + 0x118);
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  lVar5 = *(longlong *)(lVar4 + 0x110);
  if (uVar6 < *(uint *)(lVar5 + 4)) {
    do {
      uVar8 = (ulonglong)uVar6;
      uVar6 = *(uint *)(*(longlong *)(lVar5 + 8) + uVar8 * 8);
      uVar9 = (ulonglong)uVar6;
      if (uVar6 < *(uint *)(*(longlong *)(lVar5 + 8) + 4 + uVar8 * 8)) {
        do {
          uVar6 = *(uint *)(*(longlong *)(*(longlong *)(lVar4 + 0x108) + 8) + uVar9 * 4);
          uVar7 = (ulonglong)((uVar6 & 0xffff) << 4);
          if (*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar7) == (short)(uVar6 >> 0x10)
             ) {
            lVar3 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar7);
            if (lVar3 != 0) {
              lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
              if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
                FUN_1455db994();
              }
              psVar2 = (short *)(lVar5 + 0x13a4);
              *psVar2 = *psVar2 + 1;
              if (*(char *)(lVar3 + 0x156) == '\x01') {
                uStack_31 = 1;
                FUN_1414b2d80(lVar3,&uStack_31,1);
                if (*(longlong *)(lRam000000014a95dee0 + 0x20c20) != 0) {
                  FUN_144439250(*(longlong *)(lRam000000014a95dee0 + 0x20c20),lVar3);
                }
              }
              if (*(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8) == '\0') {
                FUN_1455db994();
              }
              *psVar2 = *psVar2 + -1;
              lVar5 = *(longlong *)(lVar4 + 0x110);
            }
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(*(longlong *)(lVar5 + 8) + 4 + uVar8 * 8));
      }
      LOCK();
      puVar1 = (uint *)(lVar4 + 0x118);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + 1;
      UNLOCK();
    } while (uVar6 < *(uint *)(lVar5 + 4));
  }
  return;
}

