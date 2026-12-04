/* 1438bc5d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_1438bc5d0(longlong *param_1,undefined8 param_2)

{
  ushort *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  ushort *puVar14;
  ulonglong uVar15;
  bool bVar16;
  
  lVar5 = *param_1;
  uVar4 = *(undefined4 *)(lVar5 + 0x9c);
  uVar15 = CONCAT71((int7)((ulonglong)param_2 >> 8),(char)param_1[1]) & 0xffffffff;
  lVar10 = FUN_144fab120(uVar4);
  lVar11 = FUN_140bb8540(uVar4);
  cVar6 = (char)uVar15;
  if (lVar10 == 0) {
    if (cVar6 != '\0') {
      *(undefined4 *)(lVar11 + 0x68) = 0;
    }
    goto FUN_140054d50;
  }
  if (cVar6 == '\0') {
    lVar12 = FUN_144d9f7c0(uVar4);
    uVar15 = 0;
    if (lVar12 != 0) goto code_r0x000141c3cd5b;
code_r0x000141c3cde8:
    cVar6 = FUN_141c3cee0(uVar4,uVar15);
    if (cVar6 != '\0') goto code_r0x000141c3ceae;
  }
  else {
    lVar12 = FUN_1406b8d70(lVar10);
    cVar6 = *(char *)(lVar12 + 0x19);
    uVar15 = CONCAT71((int7)(uVar15 >> 8),cVar6);
    lVar12 = FUN_144d9f7c0(uVar4);
    if (lVar12 == 0) {
      if (cVar6 == '\0') {
        uVar15 = 0;
        goto code_r0x000141c3cde8;
      }
      cVar6 = FUN_144eadaa0(lVar10);
      if (cVar6 != '\0') {
code_r0x000141c3cec9:
        *(undefined4 *)(lVar11 + 0x68) = 2;
        goto FUN_140054d50;
      }
      uVar9 = 0;
    }
    else {
code_r0x000141c3cd5b:
      uVar9 = *(undefined4 *)(lVar12 + 0x14);
      cVar6 = FUN_144eada70(uVar9,*(undefined1 *)(lVar12 + 0x40),4);
      if (((cVar6 != '\0') || (cVar6 = FUN_144eada80(lVar12,4), cVar6 != '\0')) ||
         (*(int *)(lVar12 + 0x16f0) == -0x4d7c1b1c)) {
        if ((char)uVar15 == '\0') {
          *(undefined4 *)(lVar11 + 0x68) = 6;
        }
        else {
          *(undefined4 *)(lVar11 + 0x68) = 1;
        }
        goto FUN_140054d50;
      }
      if ((char)uVar15 == '\0') {
        cVar6 = FUN_144f14c70(uVar9,3);
        if (cVar6 == '\0') {
          uVar8 = FUN_1406d3bd0(*(undefined4 *)(lVar12 + 0x18),3);
          uVar15 = (ulonglong)uVar8;
        }
        else {
          uVar15 = CONCAT71((int7)(uVar15 >> 8),1);
        }
        goto code_r0x000141c3cde8;
      }
      cVar6 = FUN_144eadaa0(lVar10);
      if (cVar6 != '\0') goto code_r0x000141c3cec9;
      uVar13 = FUN_144f14c70(uVar9,3);
      if ((char)uVar13 == '\0') {
        uVar9 = FUN_1406d3bd0(*(undefined4 *)(lVar12 + 0x18),3);
      }
      else {
        uVar9 = (undefined4)CONCAT71((int7)((ulonglong)uVar13 >> 8),1);
      }
    }
    cVar6 = FUN_141c3cee0(uVar4,uVar9);
    if (cVar6 != '\0') {
code_r0x000141c3ceae:
      *(undefined4 *)(lVar11 + 0x68) = 8;
      goto FUN_140054d50;
    }
    cVar6 = FUN_144fb8930(lVar10);
    if (cVar6 == '\0') {
      *(undefined4 *)(lVar11 + 0x68) = 3;
      goto FUN_140054d50;
    }
  }
  *(undefined4 *)(lVar11 + 0x68) = 7;
FUN_140054d50:
  lVar11 = FUN_144e59150(*(undefined4 *)(lVar5 + 0x9c));
  lVar5 = *_DAT_149974c88;
  uVar8 = *(uint *)(_DAT_149974c88 + 1);
  lVar10 = *(longlong *)(*(longlong *)(_DAT_1499aad40 + 0x440) + 0xf8);
  uVar7 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar8 >> 8),6));
  *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar7 * 6) =
       (short)((ulonglong)(lVar11 - lVar5) / (ulonglong)uVar8);
  puVar14 = (ushort *)(lVar10 + 0x186);
  do {
    while (*puVar14 != 0xffff) {
      puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar14 * 6);
      LOCK();
      bVar16 = *puVar1 == 0xfffe;
      if (bVar16) {
        *puVar1 = uVar7;
      }
      UNLOCK();
      if (bVar16) goto code_r0x000140054dbc;
    }
    LOCK();
    uVar3 = *puVar14;
    if (uVar3 == 0xffff) {
      *puVar14 = uVar7;
    }
    UNLOCK();
  } while (uVar3 != 0xffff);
  puVar14 = (ushort *)(lVar10 + 0x184);
code_r0x000140054dbc:
  LOCK();
  *puVar14 = uVar7;
  UNLOCK();
  LOCK();
  uVar2 = *(undefined1 *)(lVar10 + 0x188);
  *(undefined1 *)(lVar10 + 0x188) = 1;
  UNLOCK();
  return uVar2;
}

