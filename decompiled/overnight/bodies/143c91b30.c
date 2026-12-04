/* 143c91b30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143c91b30(uint *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a0 [8];
  longlong lStack_98;
  ulonglong auStack_90 [3];
  uint uStack_78;
  undefined1 auStack_70 [48];
  
  uVar6 = *param_1;
  if (uVar6 != 0x1ffff) {
    uVar11 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    if ((((~uVar11 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar11 & 0x7fe0000) == (uVar6 & 0xfffe0000))) && (lVar7 = *_DAT_14abb6918, lVar7 != 0)) {
      lVar3 = _DAT_14abb6918[1];
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar1 = *(longlong *)(unaff_GS_OFFSET + 0x58);
      FUN_144f3ef00(auStack_a0,lVar7 + (ulonglong)((uVar6 & 0x1ffff) * (int)lVar3));
      if (*(char *)(*(longlong *)(lVar1 + (ulonglong)__tls_index * 8) + 8) == '\0') {
        FUN_1455db994();
      }
      FUN_1452fbda0(auStack_a0,auStack_70);
      FUN_14522d530(auStack_70,auStack_a0);
      if (((*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') &&
          (FUN_1455db994(),
          *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0')) &&
         (FUN_1455db994(),
         *(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                  + 8) == '\0')) {
        FUN_1455db994();
      }
      if (uStack_78 != 0xffffffff) {
        uVar6 = uStack_78;
        do {
          lVar7 = FUN_144f3f250(auStack_a0);
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          if ((*(byte *)(lVar7 + 0x34) & 2) != 0) {
            uVar11 = *(uint *)(lVar7 + 8);
            uVar8 = (ulonglong)uVar11 & 0x1ffff;
            if (((uVar8 != 0x1ffff) &&
                (plVar2 = *(longlong **)((ulonglong)(uVar11 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                plVar2 != (longlong *)0x0)) &&
               ((uVar5 = *(uint *)(plVar2[5] + uVar8 * 4), (uVar5 >> 0x11 & 0x3ff) == uVar11 >> 0x16
                && ((((uVar5 & *(uint *)(plVar2 + 6)) == *(uint *)(plVar2 + 6) && (*plVar2 != 0)) &&
                    (lVar7 = FUN_1450da490(*(undefined4 *)
                                            (*plVar2 + 0x9c +
                                            (ulonglong)(uint)((int)uVar8 * (int)plVar2[1]))),
                    lVar7 != 0)))))) {
              FUN_141bd34a0(lVar7,0,6);
            }
          }
          if (lStack_98 == 0) {
            uVar11 = 0x3f;
          }
          else {
            uVar11 = *(int *)(lStack_98 + 0x1c) - 1;
            if (*(int *)(lStack_98 + 0x1c) == 0) {
              uVar11 = 0x3f;
            }
          }
          do {
            uVar10 = uVar6 + 1;
            uVar5 = uVar10 >> 6;
            uVar6 = 0xffffffff;
            if (uVar5 <= uVar11 >> 6) {
              uVar9 = (ulonglong)uVar5;
              uVar8 = auStack_90[uVar9];
              if ((uVar8 == 0) ||
                 ((uVar10 = uVar10 & 0x3f, uVar10 != 0 &&
                  (uVar8 = (uVar8 >> (ulonglong)uVar10) << (ulonglong)uVar10, uVar8 == 0)))) {
                do {
                  if (uVar11 >> 6 == uVar9) goto code_r0x000141bd32f1;
                  uVar8 = auStack_90[uVar9 + 1];
                  uVar9 = uVar9 + 1;
                } while (uVar8 == 0);
                uVar5 = (uint)uVar9;
              }
              uVar6 = (uVar5 * 0x40 - (int)LZCOUNT(-uVar8 & uVar8)) + 0x3f;
              if (uVar11 < uVar6) {
                uVar6 = 0xffffffff;
              }
            }
code_r0x000141bd32f1:
            uStack_78 = uVar6;
            cVar4 = FUN_144eb1010(auStack_a0,uVar6);
          } while ((cVar4 == '\0') && (cVar4 = FUN_144eb1250(lStack_98,uVar6), cVar4 != '\0'));
        } while (uVar6 != 0xffffffff);
      }
      return;
    }
  }
  return;
}

