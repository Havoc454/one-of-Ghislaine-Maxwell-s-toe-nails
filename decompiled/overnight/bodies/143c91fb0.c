/* 143c91fb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143c91fb0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a0 [8];
  longlong lStack_98;
  ulonglong auStack_90 [3];
  uint uStack_78;
  undefined1 auStack_70 [48];
  
  uVar2 = *param_1;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar6 = *(longlong *)(unaff_GS_OFFSET + 0x58);
  FUN_144f3ef00(auStack_a0,uVar2);
  if (*(char *)(*(longlong *)(lVar6 + (ulonglong)__tls_index * 8) + 8) == '\0') {
    FUN_1455db994();
  }
  FUN_1452fbda0(auStack_a0,auStack_70);
  FUN_14522d530(auStack_70,auStack_a0);
  if (((*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') &&
      (FUN_1455db994(),
      *(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0')) &&
     (FUN_1455db994(),
     *(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8
              ) == '\0')) {
    FUN_1455db994();
  }
  if (uStack_78 != 0xffffffff) {
    uVar5 = uStack_78;
    do {
      lVar6 = FUN_144f3f250(auStack_a0);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      if ((*(byte *)(lVar6 + 0x34) & 2) != 0) {
        uVar10 = *(uint *)(lVar6 + 8);
        uVar8 = (ulonglong)uVar10 & 0x1ffff;
        if ((((uVar8 != 0x1ffff) &&
             (plVar1 = *(longlong **)((ulonglong)(uVar10 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
             plVar1 != (longlong *)0x0)) &&
            ((uVar4 = *(uint *)(plVar1[5] + uVar8 * 4), (uVar4 >> 0x11 & 0x3ff) == uVar10 >> 0x16 &&
             (((uVar4 & *(uint *)(plVar1 + 6)) == *(uint *)(plVar1 + 6) && (*plVar1 != 0)))))) &&
           (lVar6 = FUN_1450da490(*(undefined4 *)
                                   (*plVar1 + 0x9c + (ulonglong)(uint)((int)uVar8 * (int)plVar1[1]))
                                 ), lVar6 != 0)) {
          FUN_141d0b690(lVar6,6);
        }
      }
      if (lStack_98 == 0) {
        uVar10 = 0x3f;
      }
      else {
        uVar10 = *(int *)(lStack_98 + 0x1c) - 1;
        if (*(int *)(lStack_98 + 0x1c) == 0) {
          uVar10 = 0x3f;
        }
      }
      do {
        uVar9 = uVar5 + 1;
        uVar4 = uVar9 >> 6;
        uVar5 = 0xffffffff;
        if (uVar4 <= uVar10 >> 6) {
          uVar7 = (ulonglong)uVar4;
          uVar8 = auStack_90[uVar7];
          if ((uVar8 == 0) ||
             ((uVar9 = uVar9 & 0x3f, uVar9 != 0 &&
              (uVar8 = (uVar8 >> (ulonglong)uVar9) << (ulonglong)uVar9, uVar8 == 0)))) {
            do {
              if (uVar10 >> 6 == uVar7) goto code_r0x000141d0b4d0;
              uVar8 = auStack_90[uVar7 + 1];
              uVar7 = uVar7 + 1;
            } while (uVar8 == 0);
            uVar4 = (uint)uVar7;
          }
          uVar5 = (uVar4 * 0x40 - (int)LZCOUNT(-uVar8 & uVar8)) + 0x3f;
          if (uVar10 < uVar5) {
            uVar5 = 0xffffffff;
          }
        }
code_r0x000141d0b4d0:
        uStack_78 = uVar5;
        cVar3 = FUN_144eb1010(auStack_a0,uVar5);
      } while ((cVar3 == '\0') && (cVar3 = FUN_144eb1250(lStack_98,uVar5), cVar3 != '\0'));
    } while (uVar5 != 0xffffffff);
  }
  return;
}

