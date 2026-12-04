/* 142cf8a40 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001418d45a7) */
/* WARNING: Removing unreachable block (ram,0x0001418d45e1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142cf8a40(undefined8 *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  uint *puVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 uVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong unaff_GS_OFFSET;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uint uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  puVar5 = (uint *)*param_1;
  iVar12 = *(int *)((longlong)param_1 + 0xc);
  uVar8 = *(undefined4 *)(param_1 + 1);
  uStack_60 = 0x42cf8a80;
  uStack_5c = 1;
  lVar10 = FUN_1451dc190(*(undefined8 *)(puVar5 + 0x3f6));
  uVar9 = *puVar5;
  if (uVar9 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
    if (((~uVar3 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar3 & 0x7fe0000) == (uVar9 & 0xfffe0000))) {
      lVar15 = (ulonglong)((uVar9 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
      goto code_r0x000142cf8acc;
    }
  }
  lVar15 = 0;
code_r0x000142cf8acc:
  uStack_60 = 0x42cf8ad4;
  uStack_5c = 1;
  uVar11 = FUN_144f200a0(puVar5[0x1a]);
  uStack_60 = 0x42cf8ae2;
  uStack_5c = 1;
  bVar7 = FUN_14154efc0(uVar11,lVar15,0);
  if (iVar12 == 0) {
    bVar7 = 1;
  }
  else {
    bVar7 = bVar7 ^ 1 | lVar10 == 0;
  }
  puVar1 = puVar5 + 0x40a;
  uStack_60 = 0x42cf8b1e;
  uStack_5c = 1;
  FUN_142cf8b70(puVar5,puVar1,uVar8,iVar12 == 1 & (bVar7 ^ 1));
  if ((bVar7 ^ 1) != 0) {
    uStack_60 = 0x42cf8b4f;
    uStack_5c = 1;
    uVar9 = FUN_14195b880(lVar10,FUN_1418d4180,puVar1);
    puVar5[0x48a] = uVar9;
    return;
  }
  FUN_145302b30(&uStack_8a,CONCAT71((int7)((ulonglong)puVar1 >> 8),1));
  uVar9 = *puVar5;
  if (uVar9 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
    if ((~uVar3 & *(uint *)(_DAT_14abb6918 + 6)) == 0) {
      if (((uVar3 & 0x7fe0000) == (uVar9 & 0xfffe0000)) && (lVar10 = *_DAT_14abb6918, lVar10 != 0))
      {
        lVar15 = _DAT_14abb6918[1];
        *(ulonglong *)(puVar5 + 0x4b6) = *(ulonglong *)(puVar5 + 0x4b6) & 0xfffffbfffffffff7;
        uVar3 = puVar5[0x1a];
        uVar13 = (ulonglong)uVar3 & 0x1ffff;
        if ((uVar13 != 0x1ffff) &&
           (plVar4 = *(longlong **)((ulonglong)(uVar3 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
           plVar4 != (longlong *)0x0)) {
          uVar2 = *(uint *)(plVar4[5] + uVar13 * 4);
          lVar14 = 0;
          if (uVar3 >> 0x16 == (uVar2 >> 0x11 & 0x3ff) &&
              (uVar2 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6)) {
            lVar14 = (ulonglong)(uint)((int)plVar4[1] * (int)uVar13) + *plVar4;
          }
          if (((lVar14 != 0) && ((puVar5[0x411] & 0x10) == 0)) &&
             (*(char *)(lVar14 + 0x30) == '\x03')) {
            uStack_88 = *(undefined8 *)(puVar5 + 0x40d);
            uStack_80 = *(undefined8 *)(puVar5 + 0x40f);
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              FUN_1455db994();
              uStack_78 = *(undefined8 *)(puVar5 + 0x411);
              if (*(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8) == '\0') {
                FUN_1455db994();
              }
            }
            else {
              uStack_78 = *(undefined8 *)(puVar5 + 0x411);
            }
            uStack_70 = puVar5[0x413];
            lVar10 = lVar10 + (ulonglong)((uVar9 & 0x1ffff) * (int)lVar15);
            uStack_6c = *(undefined8 *)(puVar5 + 0x414);
            uStack_64 = (undefined4)*(undefined8 *)(puVar5 + 0x416);
            uStack_60 = (undefined4)((ulonglong)*(undefined8 *)(puVar5 + 0x416) >> 0x20);
            uStack_5c = (undefined4)*(undefined8 *)(puVar5 + 0x418);
            uStack_58 = (undefined4)((ulonglong)*(undefined8 *)(puVar5 + 0x418) >> 0x20);
            uVar9 = puVar5[0x41a];
            iVar12 = (uVar9 * 9 >> 0xb ^ uVar9 * 9) * 0x8001;
            if (uVar9 == 0) {
              iVar12 = 0;
            }
            uStack_88 = CONCAT44(iVar12,uVar9);
            Call_1404073e0_1404073c0(lVar10,lVar14,&uStack_88);
            uVar8 = FUN_144f3ad40(puVar5);
            uVar9 = puVar5[0x412];
            if ((((puVar5[0x411] | uVar9) & 1) == 0) ||
               (cVar6 = FUN_140cdb1e0(puVar5[0x493]), cVar6 != '\0')) {
              if (((uVar9 & 0x40) != 0) && (cVar6 = FUN_140cdb1e0(puVar5[0x493]), cVar6 == '\0')) {
                uVar13 = *(ulonglong *)(puVar5 + 0x4b6) | 0x40000000008;
                if ((char)uVar8 == '\0') {
                  uVar13 = *(ulonglong *)(puVar5 + 0x4b6) & 0xfffffbfffffffff7 | 8;
                }
                *(ulonglong *)(puVar5 + 0x4b6) = uVar13;
              }
            }
            else {
              FUN_142cf8200(*puVar5,puVar5[0x1a],uVar8);
            }
            uVar8 = *(undefined4 *)(lVar10 + 0x9c);
            cVar6 = FUN_1452cbad0(uVar8);
            if (cVar6 != '\0') {
              FUN_140dd3000(uVar8,0x1a);
              lVar10 = FUN_144f013e0(*(undefined4 *)(lVar10 + 0x9c));
              if (lVar10 != 0) {
                FUN_142cf8d50(lVar10,&uStack_88);
              }
            }
          }
        }
      }
    }
  }
  FUN_140133500(uStack_8a,uStack_89);
  return;
}

