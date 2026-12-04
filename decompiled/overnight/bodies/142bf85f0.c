/* 142bf85f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142bf85f0(longlong *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  ushort uVar15;
  uint *puVar16;
  uint uVar17;
  longlong unaff_GS_OFFSET;
  bool bVar18;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  param_1 = (longlong *)*param_1;
  if (cRam000000014909074c == '\0') {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1091) != '\x01') {
      uVar17 = *(uint *)((longlong)param_1 + 0xa4);
      if ((~uVar17 & 0x7ffe) != 0) {
        uVar7 = *(uint *)(param_1 + 0x14);
        cVar6 = FUN_144d9d7a0(uVar7,uVar7 >> 0x10);
        if (cVar6 == '\0') {
          cVar6 = FUN_144d9d7a0(*(uint *)(param_1 + 0x14),*(uint *)(param_1 + 0x14) >> 0x10);
          if (cVar6 != '\0') goto code_r0x000144eafe96;
        }
        else if ((uVar7 >> 0x11 & 1) != 0 && (char)param_1[6] == '\t') {
          uVar7 = uVar17 >> 1 & 0x3fff;
          if ((uVar17 & 1) == 0) {
            plVar14 = plRam00000001498e6400;
          }
          else {
            plVar14 = plRam00000001498e6408;
          }
          if (((((1 << ((byte)(uVar17 >> 1) & 7) &
                 (uint)*(byte *)(plVar14[5] + (ulonglong)(uVar7 >> 3))) != 0) &&
               (lVar10 = (ulonglong)(uVar7 * (int)plVar14[1]) + *plVar14, lVar10 != 0)) &&
              (lVar10 = *(longlong *)(lVar10 + 0x20), lVar10 != 0)) &&
             ((*(char *)(lVar10 + 0x30) == '\x01' &&
              (uVar7 = *(uint *)(param_1[0x1d] + 0xa4), (~uVar7 & 0x7ffe) != 0)))) {
            uVar8 = uVar7 >> 1 & 0x3fff;
            if ((uVar7 & 1) == 0) {
              plVar14 = plRam00000001498e6400;
            }
            else {
              plVar14 = plRam00000001498e6408;
            }
            if ((((1 << ((byte)(uVar7 >> 1) & 7) &
                  (uint)*(byte *)(plVar14[5] + (ulonglong)(uVar8 >> 3))) != 0) &&
                (lVar11 = (ulonglong)(uVar8 * (int)plVar14[1]) + *plVar14, lVar11 != 0)) &&
               ((lVar11 = *(longlong *)(lVar11 + 0x20), lVar11 != 0 &&
                (*(char *)(lVar11 + 0x30) == '\x02')))) {
              uStack_38 = 0;
              uStack_30 = 0;
              (**(code **)(*param_1 + 0x220))(param_1,&uStack_38);
              uStack_48 = uStack_38;
              uStack_40 = uStack_30;
              uVar9 = FUN_144eb0640(*(undefined4 *)(lVar10 + 0xc4),*(undefined8 *)(lVar10 + 200),
                                    lVar11,&uStack_48,0);
              *(undefined4 *)
               (*(longlong *)(lVar10 + 0x68) + (ulonglong)*(ushort *)((longlong)param_1 + 0xa6) * 4)
                   = uVar9;
              uVar17 = *(uint *)((longlong)param_1 + 0xa4);
            }
          }
        }
        FUN_140068c00(param_1,uVar17 >> 0x10);
      }
code_r0x000144eafe96:
      lVar10 = FUN_144eb0080(*(undefined4 *)((longlong)param_1 + 0x9c));
      uVar12 = 0;
      if (lVar10 != 0) {
        uVar12 = FUN_140069300(_DAT_14ab5d000,param_1,lVar10);
      }
      return uVar12;
    }
  }
  lVar11 = lRam00000001490905d0;
  lVar10 = param_1[7];
  if ((lVar10 != 0) && (*(int *)(lVar10 + 0x10) != 0)) {
    uVar17 = *(uint *)(lVar10 + 0x10);
    uVar4 = *(ushort *)(*(longlong *)(lRam00000001490905d0 + 8) + (ulonglong)(uVar17 & 0xffff) * 2);
    uVar12 = (ulonglong)*(uint *)(lRam00000001490905d0 + 0x14);
    lVar10 = *(longlong *)(lRam00000001490905d0 + 0x18);
    if (((ushort)*(uint *)(lRam00000001490905d0 + 0x14) <= uVar4) ||
       (*(uint *)(lVar10 + (ulonglong)uVar4 * 4) != uVar17)) {
      uVar12 = (ulonglong)*(uint *)(lRam00000001490905d0 + 0x14);
      uVar7 = *(uint *)(lRam00000001490905d0 + 0x10);
      do {
        uVar8 = (uint)uVar12;
        if (uVar8 == uVar7) {
          return uVar12;
        }
        LOCK();
        uVar3 = *(uint *)(lVar11 + 0x14);
        if (uVar8 == uVar3) {
          *(uint *)(lVar11 + 0x14) = uVar8 + 1;
        }
        else {
          uVar12 = (ulonglong)uVar3;
        }
        UNLOCK();
      } while (uVar8 != uVar3);
      if (lVar10 != 0) {
        *(undefined4 *)(lVar10 + uVar12 * 4) = 0;
        uVar7 = *(uint *)(lVar11 + 0x10);
      }
      if ((uint)uVar12 != uVar7) {
        puVar16 = (uint *)(*(longlong *)(lVar11 + 0x18) + uVar12 * 4);
        uVar15 = (ushort)((uint)((int)puVar16 - (int)lVar10) >> 2);
        if (uVar4 == uVar15) {
          uVar12 = (ulonglong)*(uint *)(lVar11 + 0x14);
          do {
            uVar8 = (uint)uVar12;
            if (uVar8 == uVar7) {
              return uVar12;
            }
            LOCK();
            uVar3 = *(uint *)(lVar11 + 0x14);
            if (uVar8 == uVar3) {
              *(uint *)(lVar11 + 0x14) = uVar8 + 1;
            }
            else {
              uVar12 = (ulonglong)uVar3;
            }
            UNLOCK();
          } while (uVar8 != uVar3);
          *(undefined4 *)(*(longlong *)(lVar11 + 0x18) + uVar12 * 4) = 0;
          if ((int)uVar12 == *(int *)(lVar11 + 0x10)) {
            return uVar12;
          }
          puVar16 = (uint *)(uVar12 * 4 + *(longlong *)(lVar11 + 0x18));
          uVar15 = (ushort)((uint)((int)puVar16 - (int)lVar10) >> 2);
        }
        *puVar16 = uVar17;
        puVar1 = (ushort *)(*(longlong *)(lVar11 + 8) + (ulonglong)(uVar17 & 0xffff) * 2);
        LOCK();
        uVar2 = *puVar1;
        if (uVar4 == uVar2) {
          *puVar1 = uVar15;
          uVar12 = (ulonglong)uVar4;
        }
        else {
          uVar12 = (ulonglong)uVar2;
        }
        UNLOCK();
        if (uVar4 != uVar2) {
          *puVar16 = 0;
        }
      }
    }
    return uVar12;
  }
  uVar12 = (ulonglong)uRam00000001490905dc;
  do {
    uVar17 = (uint)uVar12;
    if (uVar17 == uRam00000001490905d8) goto code_r0x000144eb0189;
    LOCK();
    bVar18 = uVar17 == uRam00000001490905dc;
    if (bVar18) {
      uRam00000001490905dc = uVar17 + 1;
    }
    else {
      uVar12 = (ulonglong)uRam00000001490905dc;
    }
    UNLOCK();
  } while (!bVar18);
  if (lRam00000001490905e0 == 0) {
    lVar10 = 0;
  }
  else {
    *(undefined4 *)(lRam00000001490905e0 + uVar12 * 4) = 0x1ffff;
    lVar10 = lRam00000001490905e0;
  }
  if ((uint)uVar12 != uRam00000001490905d8) {
    if (param_1 == (longlong *)0x0) {
      uVar17 = 0x1ffff;
      uVar13 = uVar12;
    }
    else {
      plVar14 = *(longlong **)((ulonglong)*(byte *)(param_1 + 6) * 8 + 0x14abbe7c0);
      uVar7 = (uint)((ulonglong)((longlong)param_1 - *plVar14) / (ulonglong)*(uint *)(plVar14 + 1))
              & 0x1ffff;
      uVar17 = (*(byte *)(param_1 + 6) & 0x1f) << 0x11 | uVar7 |
               (*(uint *)(plVar14[5] + (ulonglong)uVar7 * 4) & 0x7fe0000) << 5;
      uVar13 = (ulonglong)uVar7;
    }
    *(uint *)(lVar10 + uVar12 * 4) = uVar17;
    return uVar13;
  }
code_r0x000144eb0189:
  pcVar5 = (code *)swi(3);
  uVar12 = (*pcVar5)();
  return uVar12;
}

