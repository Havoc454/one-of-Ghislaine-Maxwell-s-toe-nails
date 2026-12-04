/* 143d20c20 | Ghidra decompilation */

ulonglong FUN_143d20c20(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  uint *puVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uStack_28;
  uint uStack_24;
  
  lVar3 = *param_1;
  cVar6 = *(char *)(lVar3 + 0x30);
  if (cVar6 == '\x02') {
    uVar9 = AddressAt_257240_14055e350(*puRam0000000149975a58);
    cVar5 = FUN_14055e730(uVar9,*(undefined4 *)(lVar3 + 0x9c));
    cVar6 = '\x02';
    if (cVar5 != '\0') goto code_r0x00014055e311;
  }
  else {
    if (cVar6 != '\x04') goto code_r0x00014055e311;
    uVar9 = AddressAt_12C8_14501d700(*puRam0000000149975a58);
    cVar6 = FUN_14055e730(uVar9,*(undefined4 *)(lVar3 + 0x9c));
    if (cVar6 != '\0') {
      cVar6 = '\x04';
      goto code_r0x00014055e311;
    }
  }
  FUN_14055e360(uVar9,lVar3);
  cVar6 = *(char *)(lVar3 + 0x30);
code_r0x00014055e311:
  lVar10 = FUN_144eae8a0(cVar6,*(undefined4 *)(lVar3 + 0x9c));
  if (lVar10 == 0) {
    return 0;
  }
  puVar2 = (uint *)*puRam0000000149975a58;
  lVar10 = FUN_1451041c0(CONCAT71((int7)((ulonglong)puVar2 >> 8),*(undefined1 *)(lVar3 + 0x30)),
                         *(undefined4 *)(lVar3 + 0x9c));
  uVar11 = 0;
  if (lVar10 != 0) {
    LOCK();
    *(undefined1 *)(lVar10 + 0xed) = 1;
    UNLOCK();
    if (*(int *)(lVar10 + 0x8c) < 0) {
      iVar8 = 0;
      LOCK();
      if (iRam000000014929bbc8 == 0) {
        iRam000000014929bbc8 = 1;
      }
      else {
        iVar8 = iRam000000014929bbc8;
      }
      UNLOCK();
      if (iVar8 == 1) {
        uVar7 = 8;
        do {
          for (uStack_24 = 0; uStack_24 < uVar7; uStack_24 = uStack_24 + 1) {
          }
          iVar8 = 0;
          LOCK();
          if (iRam000000014929bbc8 == 0) {
            iRam000000014929bbc8 = 1;
          }
          else {
            iVar8 = iRam000000014929bbc8;
          }
          UNLOCK();
          uVar7 = uVar7 << (uVar7 < 0x400);
        } while (iVar8 == 1);
      }
      uVar7 = puVar2[1];
      if ((uVar7 == *puVar2) || ((*(byte *)(lVar10 + 0xec) & 2) != 0)) {
        LOCK();
        bVar1 = *(byte *)(lVar10 + 0xed);
        *(byte *)(lVar10 + 0xed) = 0;
        uVar11 = (ulonglong)bVar1;
        UNLOCK();
      }
      else {
        *(uint *)(lVar10 + 0x8c) = uVar7;
        puVar2[1] = uVar7 + 1;
        puVar2 = puVar2 + (ulonglong)uVar7 * 3 + 2;
        FUN_144de7c00(puVar2);
        plVar4 = *(longlong **)((ulonglong)*(byte *)(lVar3 + 0x30) * 8 + 0x14abbe7c0);
        uVar7 = (uint)((ulonglong)(lVar3 - *plVar4) / (ulonglong)*(uint *)(plVar4 + 1)) & 0x1ffff;
        uVar11 = (ulonglong)uVar7;
        *puVar2 = (*(byte *)(lVar3 + 0x30) & 0x1f) << 0x11 | uVar7 |
                  (*(uint *)(plVar4[5] + uVar11 * 4) & 0x7fe0000) << 5;
        *(undefined1 *)(puVar2 + 1) = 2;
        puVar2[2] = 0;
      }
    }
    else {
      uVar7 = (int)CONCAT71((int7)((ulonglong)param_3 >> 8),2) - 1;
      if (1 < (byte)uVar7) {
        return (ulonglong)uVar7;
      }
      iVar8 = 0;
      LOCK();
      if (iRam000000014929bbc8 == 0) {
        iRam000000014929bbc8 = 1;
      }
      else {
        iVar8 = iRam000000014929bbc8;
      }
      UNLOCK();
      if (iVar8 == 1) {
        uVar7 = 8;
        do {
          for (uStack_28 = 0; uStack_28 < uVar7; uStack_28 = uStack_28 + 1) {
          }
          iVar8 = 0;
          LOCK();
          if (iRam000000014929bbc8 == 0) {
            iRam000000014929bbc8 = 1;
          }
          else {
            iVar8 = iRam000000014929bbc8;
          }
          UNLOCK();
          uVar7 = uVar7 << (uVar7 < 0x400);
        } while (iVar8 == 1);
      }
      uVar12 = (ulonglong)*(uint *)(lVar10 + 0x8c);
      uVar11 = uVar12 * 3;
      *(undefined1 *)(puVar2 + uVar12 * 3 + 3) = 2;
      puVar2[uVar12 * 3 + 4] = 0;
    }
    iRam000000014929bbc8 = 0;
  }
  return uVar11;
}

