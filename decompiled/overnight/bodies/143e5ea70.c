/* 143e5ea70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14501ef40(void)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  char cVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  longlong unaff_GS_OFFSET;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(undefined1 *)(lVar2 + 0xb27) = 1;
  plVar4 = _DAT_1499ab010;
  uVar9 = uRam00000001492ab2ac;
  if (uRam00000001492ab2ac != 0) {
    do {
      uVar3 = uRam00000001492ab2a8;
      LOCK();
      UNLOCK();
      uVar8 = uRam00000001492ab2a8 + 0x10;
      if (uVar9 <= uRam00000001492ab2a8 + 0x10) {
        uVar8 = uVar9;
      }
      uVar1 = uRam00000001492ab2a8 + 0x10;
      if (uRam00000001492ab2a8 < uVar8) {
        uVar9 = uRam00000001492ab2a8;
        uRam00000001492ab2a8 = uRam00000001492ab2a8 + 0x10;
        do {
          if ((*plVar4 != 0 &&
               (~*(uint *)(plVar4[5] + (ulonglong)(uVar9 & 0x1ffff) * 4) & *(uint *)(plVar4 + 6)) ==
               0) && (lVar7 = *plVar4 + (ulonglong)((uVar9 & 0x1ffff) * (int)plVar4[1]),
                     (*(byte *)(lVar7 + 0x85) & 1) != 0)) {
            uVar6 = *(ulonglong *)(lVar7 + 8) & 0xfffffffffffffff0;
            if (*(char *)(uVar6 + 0x30) == '\x02') {
              if ((*(uint *)(uVar6 + 0xa4) & 0xfffe) != 0x7ffe) goto code_r0x00014501f07f;
              FUN_140164d50(lVar7);
            }
            else {
              if (*(char *)(uVar6 + 0x30) == '\x03') {
                uVar1 = *(uint *)(uVar6 + 0xa4);
                cVar5 = FUN_144f12450(*(undefined4 *)(uVar6 + 0x9c));
                if ((uVar1 & 0xfffe) == 0x7ffe) {
                  FUN_140164d50(lVar7);
                }
                else {
                  FUN_14501f130();
                }
                if (cVar5 == '\0') goto code_r0x00014501f087;
                goto code_r0x00014501efe0;
              }
code_r0x00014501f07f:
              FUN_14501f130(lVar7);
            }
code_r0x00014501f087:
            if (((*(byte *)(lVar7 + 0x70) & 1) == 0) && ((*(byte *)(lVar7 + 0x78) & 0x62) == 0)) {
              *(undefined1 *)(lVar7 + 0x85) = 0;
            }
          }
code_r0x00014501efe0:
          uVar9 = uVar9 + 1;
        } while (uVar8 != uVar9);
        uVar9 = uRam00000001492ab2ac;
        uVar1 = uRam00000001492ab2a8;
      }
      uRam00000001492ab2a8 = uVar1;
    } while (uVar3 < uVar9);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(lVar2 + 0xb27) = 0;
  return;
}

