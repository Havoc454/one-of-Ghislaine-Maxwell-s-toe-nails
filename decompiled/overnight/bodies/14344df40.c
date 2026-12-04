/* 14344df40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14344df40(longlong *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  byte bVar12;
  undefined1 uVar13;
  longlong lVar14;
  longlong unaff_GS_OFFSET;
  uint auStack_54 [3];
  byte bStack_48;
  undefined1 uStack_47;
  undefined2 uStack_46;
  undefined1 uStack_44;
  
  lVar4 = param_1[1];
  if (((lVar4 != 0 && *param_1 != 0) &&
      (lVar8 = FUN_141967a40(*(undefined4 *)(*param_1 + 0x9c)), lVar8 != 0)) &&
     (uVar2 = *(uint *)(lVar8 + 0x14), (ulonglong)uVar2 != 0)) {
    lVar8 = *(longlong *)(lVar8 + 0x18);
    lVar14 = 0;
    do {
      uVar7 = *(uint *)(lVar8 + 0x10 + lVar14);
      uVar9 = (ulonglong)uVar7 & 0x1ffff;
      iVar6 = (int)uVar9;
      if ((uVar9 == 0x1ffff) ||
         (plVar5 = *(longlong **)((ulonglong)(uVar7 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
         plVar5 == (longlong *)0x0)) {
        lVar10 = 0;
      }
      else {
        uVar11 = *(uint *)(plVar5[5] + uVar9 * 4);
        lVar10 = (ulonglong)(uint)((int)plVar5[1] * iVar6) + *plVar5;
        if (uVar7 >> 0x16 != (uVar11 >> 0x11 & 0x3ff) ||
            (uVar11 & *(uint *)(plVar5 + 6)) != *(uint *)(plVar5 + 6)) {
          lVar10 = 0;
        }
      }
      if ((lVar10 == lVar4) && (bVar12 = *(byte *)(lVar8 + 0x25 + lVar14), (bVar12 & 2) != 0)) {
        uVar11 = 0x1ffff;
        if (((iVar6 != 0x1ffff) &&
            (((plVar5 = *(longlong **)((ulonglong)(uVar7 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
              plVar5 != (longlong *)0x0 &&
              (uVar3 = *(uint *)(plVar5[5] + uVar9 * 4), (uVar3 >> 0x11 & 0x3ff) == uVar7 >> 0x16))
             && ((uVar3 & *(uint *)(plVar5 + 6)) == *(uint *)(plVar5 + 6))))) &&
           (lVar10 = *plVar5, lVar10 != 0)) {
          uVar9 = (ulonglong)(uint)((int)plVar5[1] * iVar6);
          bVar1 = *(byte *)(lVar10 + 0x30 + uVar9);
          plVar5 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
          uVar7 = (uint)(((lVar10 + uVar9) - *plVar5) / (ulonglong)*(uint *)(plVar5 + 1)) & 0x1ffff;
          uVar11 = (bVar1 & 0x1f) << 0x11 | uVar7 |
                   (*(uint *)(plVar5[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
        }
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              != '\0') {
            bVar12 = *(byte *)(lVar8 + 0x25 + lVar14);
            goto code_r0x0001440b2d58;
          }
          FUN_1455db994();
          uVar13 = *(undefined1 *)(lVar8 + 0x24 + lVar14);
          bVar12 = *(byte *)(lVar8 + 0x25 + lVar14);
          auStack_54[1] = 0x1ffff;
          auStack_54[2] = 0;
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              != '\0') goto code_r0x0001440b2d6a;
          auStack_54[0] = uVar11;
          FUN_1455db994();
          bStack_48 = bVar12;
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
        }
        else {
code_r0x0001440b2d58:
          uVar13 = *(undefined1 *)(lVar8 + 0x24 + lVar14);
code_r0x0001440b2d6a:
          auStack_54[1] = 0x1ffff;
          auStack_54[2] = 0;
          auStack_54[0] = uVar11;
          bStack_48 = bVar12;
        }
        uStack_46 = 1;
        uStack_44 = 1;
        uStack_47 = uVar13;
        FUN_1418175e0(auStack_54);
      }
      lVar14 = lVar14 + 0x30;
    } while ((ulonglong)uVar2 * 0x30 != lVar14);
  }
  return;
}

