/* 143c8a9c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143c8a9c0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong unaff_GS_OFFSET;
  int iStack_5c;
  ulonglong uStack_58;
  longlong *plStack_50;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  
  lVar5 = *param_1;
  uStack_58 = *(ulonglong *)(lVar5 + 8);
  lVar1 = lVar5 + 0x11a0 + (longlong)*(int *)(lVar5 + 0xf860) * 0x7360;
  iVar10 = FUN_14537e440(lVar1);
  if (((iVar10 == 1) || ((*(char *)(lVar1 + 0x36) == '\x01' && (*(char *)(lVar1 + 0x37) == '\x01')))
      ) && (uVar2 = *(uint *)((longlong)param_1 + 0xc), (ulonglong)uVar2 != 0)) {
    uStack_58 = uStack_58 & 0xfffffffffffffff0;
    lVar14 = 0;
    plStack_50 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448);
    do {
      uVar3 = *(uint *)((longlong)param_1 + lVar14 + 0x10);
      uVar11 = FUN_14537e370(*(undefined8 *)(lVar1 + 0x18),*(undefined1 *)(lVar1 + 0x36));
      if (uVar3 < uVar11) {
        puVar12 = (undefined8 *)
                  FUN_1452e7040(*(undefined8 *)(lVar1 + 0x18),*(undefined1 *)(lVar1 + 0x36),uVar3);
        if ((puVar12 != (undefined8 *)0x0) && (*(int *)(puVar12 + 0x1d) != 0x1ffff)) {
          cVar7 = (**(code **)*puVar12)(puVar12,0xbb25f739);
          if (cVar7 != '\0') {
            uVar3 = *(uint *)(puVar12 + 0x1d);
            uVar13 = (ulonglong)uVar3 & 0x1ffff;
            if (uVar13 != 0x1ffff) {
              plVar4 = *(longlong **)((ulonglong)(uVar3 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0);
              if (plVar4 != (longlong *)0x0) {
                uVar11 = *(uint *)(plVar4[5] + uVar13 * 4);
                if ((((uVar11 >> 0x11 & 0x3ff) == uVar3 >> 0x16) &&
                    ((uVar11 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6))) &&
                   (lVar15 = *plVar4, lVar15 != 0)) {
                  lVar6 = plVar4[1];
                  if (*(char *)(*(longlong *)
                                 (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8
                                 ) + 8) == '\0') {
                    FUN_1455db994();
                  }
                  lVar15 = lVar15 + (ulonglong)(uint)((int)uVar13 * (int)lVar6);
                  iVar10 = -0x17;
                  if (*plStack_50 == 0) {
                    iVar10 = 1;
                  }
                  bVar8 = FUN_140450310(*(undefined8 *)(lVar5 + 8),lVar15);
                  bVar9 = FUN_1404503c0(*(undefined8 *)(lVar5 + 8),lVar15);
                  uVar13 = uStack_58;
                  iStack_5c = iVar10 + (uint)bVar8 * 2 + 0x10 + (uint)bVar9 * 4;
                  FUN_1412ebb90(uStack_58,lVar15,&iStack_5c,puVar12 + 0x3b);
                  FUN_1406d3730(puVar12 + 0x3d,auStack_44,uVar13,lVar15);
                  FUN_1406d36d0(puVar12 + 0x3d,auStack_48,uVar13,lVar15);
                }
              }
            }
          }
        }
      }
      lVar14 = lVar14 + 4;
    } while ((ulonglong)uVar2 * 4 != lVar14);
  }
  return;
}

