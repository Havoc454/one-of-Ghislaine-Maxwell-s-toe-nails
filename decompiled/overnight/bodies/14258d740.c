/* 14258d740 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014500a218) */

void FUN_14258d740(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  uint uVar7;
  longlong lVar8;
  char cVar9;
  short sVar10;
  
  lVar4 = *param_1;
  uVar3 = *(uint *)(lVar4 + 0x3c);
  *(uint *)(lVar4 + 0xb0) = uVar3;
  uVar7 = uVar3;
  if (0 < *(int *)(lVar4 + 0xc)) {
    uVar7 = (uint)*(ushort *)(**(longlong **)(lVar4 + 0x10) + 0xa0);
  }
  if (0 < (int)uVar3) {
    lVar8 = 0;
    do {
      lVar5 = *(longlong *)(*(longlong *)(lVar4 + 0x40) + lVar8 * 8);
      cVar9 = *(char *)(lVar5 + 0xc9);
      *(char *)(lVar5 + 0xcb) = cVar9;
      *(char *)(lVar5 + 0xcc) = cVar9 - *(char *)(lVar5 + 0xca);
      *(undefined1 *)(lVar5 + 0xcd) = 0;
      *(undefined1 *)(lVar5 + 0xf5) = 0;
      if (cVar9 == '\0') {
        cVar9 = *(char *)(lVar5 + 0xe0);
        if (cVar9 != '\x03') {
          *(undefined4 *)(lVar5 + 0xf0) = 1;
          *(undefined1 *)(lVar5 + 0xf7) = 0;
          goto code_r0x00014500a1b2;
        }
        *(undefined1 *)(lVar5 + 0xf7) = 0;
code_r0x00014500a206:
        *(undefined2 *)(lVar5 + 0x70) = 0;
        bVar6 = true;
code_r0x00014500a1be:
        if ((*(byte *)(lVar5 + 0xf6) & 1) == 0) {
          sVar10 = 1;
          if ((int)uVar7 <= lVar8) {
            sVar10 = 2;
          }
          *(short *)(lVar5 + 0x70) = *(short *)(lVar5 + 0x70) + sVar10;
          if (bVar6) {
            *(int *)(lVar4 + 0xb0) = *(int *)(lVar4 + 0xb0) + -1;
          }
        }
      }
      else {
        *(undefined4 *)(lVar5 + 0xf0) = 2;
        cVar9 = *(char *)(lVar5 + 0xe0);
        *(undefined1 *)(lVar5 + 0xf7) = 0;
        if (cVar9 == '\x03') goto code_r0x00014500a206;
code_r0x00014500a1b2:
        bVar6 = false;
        if (cVar9 != '\0') goto code_r0x00014500a1be;
      }
      *(undefined1 (*) [16])(lVar5 + 0xa0) = ZEXT816(0);
      *(undefined8 *)(lVar5 + 0xb0) = 0;
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(int *)(lVar4 + 0x3c));
  }
  LOCK();
  piVar1 = (int *)(lVar4 + 0x48);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == -0x7fffffff) {
                    /* WARNING: Could not recover jumptable at 0x000140005930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    SetEvent(*(undefined8 *)(lVar4 + 0x50));
    return;
  }
  return;
}

