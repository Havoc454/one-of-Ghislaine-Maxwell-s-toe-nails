/* 145c11d90 | Ghidra decompilation */

void FUN_145c11d90(int param_1)

{
  int *piVar1;
  undefined1 (*pauVar2) [32];
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [32];
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint *puVar12;
  int iVar13;
  GameString16 GStack_58;
  undefined8 uStack_48;
  undefined5 uStack_40;
  undefined3 uStack_3b;
  undefined5 uStack_38;
  undefined4 uStack_33;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_20;
  
  if (param_1 != 0x20) {
    return;
  }
  if (cRam0000000149e40d54 == '\0') {
    puVar6 = (undefined8 *)AllocateGameMemory16(0x30);
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      FUN_145767de0(puVar6);
      *(undefined4 *)(puVar6 + 3) = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *(undefined8 *)((longlong)puVar6 + 0x1f) = 0;
      *(undefined8 *)((longlong)puVar6 + 0x27) = 0;
      *(undefined1 *)((longlong)puVar6 + 0x2f) = 0;
    }
    lVar8 = lRam000000014abcd238;
    puRam0000000149e40d38 = puVar6;
    InitializeGameStringFromBytes(&GStack_58,(char *)0x0,0);
    uStack_38 = 0;
    uStack_40 = 0;
    uStack_3b = 0;
    uStack_33 = 1;
    uStack_2f = 1;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_48 = 0xffffffff00000264;
    iVar4 = *(int *)(lVar8 + 4) + 1;
    lVar9 = -0xc0;
    do {
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        lVar11 = lVar8 + 0x60;
        goto code_r0x000141e00228;
      }
      lVar11 = lVar9 + 0xc0;
      piVar1 = (int *)(*(longlong *)(lVar8 + 8) + 0x150 + lVar9);
      lVar9 = lVar11;
    } while (*piVar1 != 0x264);
    lVar11 = *(longlong *)(lVar8 + 8) + lVar11;
code_r0x000141e00228:
    ReleaseGameString(&GStack_58);
    if (*(int *)(lVar11 + 0x94) != -1) {
      cVar3 = FUN_145a4d970(uRam000000014abcd240,lVar11,puRam0000000149e40d38);
      pauVar2 = pauRam0000000149e40d40;
      if (cVar3 != '\0') {
        cRam0000000149e40d54 = 1;
        uRam0000000149e40d48 = 0;
        if (uRam0000000149e40d4a < 5) {
          uStack_33 = CONCAT13(0x62,(undefined3)uStack_33);
          uStack_2f = 0x6b;
          uStack_2e = 0x45d1;
          uStack_2c = 1;
          pauVar7 = (undefined1 (*) [32])AllocateGameMemoryAligned(8);
          if (pauVar2 != (undefined1 (*) [32])0x0) {
            uStack_33 = CONCAT13(0x1b,(undefined3)uStack_33);
            uStack_2f = 0x6c;
            uStack_2e = 0x45d1;
            uStack_2c = 1;
            FreeGameMemory(pauVar2);
          }
          uRam0000000149e40d4a = 5;
          pauRam0000000149e40d40 = pauVar7;
        }
        pauVar2 = pauRam0000000149e40d40;
        uRam0000000149e40d48 = 5;
        *(undefined8 *)pauRam0000000149e40d40[1] = 0;
        *pauVar2 = ZEXT832(0);
        puVar6 = puRam0000000149e40d38;
        iVar4 = *(int *)(puRam0000000149e40d38 + 2);
        lVar8 = (longlong)iVar4;
        if (lVar8 < 1) {
          return;
        }
        lVar9 = 0;
        while (puVar12 = *(uint **)(puRam0000000149e40d38[1] + lVar9 * 8), puVar12 == (uint *)0x0) {
          lVar9 = lVar9 + 1;
          if (lVar8 == lVar9) {
            return;
          }
        }
        do {
          *(uint **)(*pauRam0000000149e40d40 + (ulonglong)*puVar12 * 8) = puVar12 + 1;
          puVar12 = *(uint **)(puVar12 + 2);
          if ((puVar12 == (uint *)0x0) && (iVar13 = (int)lVar9 + 1, iVar13 < iVar4)) {
            lVar11 = (longlong)iVar13;
            do {
              lVar9 = lVar11;
              lVar11 = lVar9 + 1;
              puVar12 = *(uint **)(puVar6[1] + -8 + lVar11 * 8);
              if (puVar12 != (uint *)0x0) break;
            } while (lVar11 < lVar8);
          }
          if (puVar12 == (uint *)0x0) {
            return;
          }
        } while( true );
      }
    }
    puVar6 = puRam0000000149e40d38;
    if (puRam0000000149e40d38 != (undefined8 *)0x0) {
      FUN_142ada490(puRam0000000149e40d38 + 4);
      uVar5 = *(uint *)(puVar6 + 2);
      if (uVar5 != 0) {
        uVar10 = 0;
        do {
          lVar8 = *(longlong *)(puVar6[1] + uVar10 * 8);
          if (lVar8 != 0) {
            do {
              lVar9 = *(longlong *)(lVar8 + 8);
              FreeGameMemory(lVar8,0x10);
              lVar8 = lVar9;
            } while (lVar9 != 0);
            uVar5 = *(uint *)(puVar6 + 2);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar5);
      }
      if (puVar6[1] != 0) {
        FreeGameMemory();
      }
      FreeGameMemory(puVar6,0x30);
    }
    puRam0000000149e40d38 = (undefined8 *)0x0;
  }
  return;
}

