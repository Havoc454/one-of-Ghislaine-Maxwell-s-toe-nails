/* 144770110 | Ghidra decompilation */

void FUN_144770110(void)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  longlong lVar6;
  longlong unaff_GS_OFFSET;
  undefined8 auStack_80 [6];
  undefined *puStack_50;
  undefined *puStack_30;
  
  puRam0000000149e467d8 = &UNK_1465a28c8;
  puStack_30 = &UNK_14026ba57;
  JumpTo_14504d8d0_14512da70();
  puRam0000000149e467d8 = &UNK_1465a20d0;
  puStack_50 = &UNK_14504d24b;
  JumpTo_14504d8e0_14504d8d0();
  if ((longlong)(int)uRam0000000149e467fc < 0) {
    puStack_50 = &UNK_14504d4bc;
    Call_145177060_1402a6d50(0x149e46800,0);
    uRam0000000149e467fc = 0;
  }
  else {
    uVar2 = lRam0000000149e46800 + 0x149e46800;
    uVar4 = 0;
    if (lRam0000000149e46800 != 1) {
      uVar4 = uVar2;
    }
    if (uRam0000000149e467fc != 0) {
      lVar6 = (longlong)(int)uRam0000000149e467fc << 5;
      do {
        puStack_50 = &UNK_14504d27e;
        FUN_14504dbc0(uVar4);
        uVar4 = uVar4 + 0x20;
        lVar6 = lVar6 + -0x20;
      } while (lVar6 != 0);
      uVar2 = lRam0000000149e46800 + 0x149e46800;
    }
    uVar1 = uRam0000000149e4ff10;
    puVar5 = puRam0000000149e4ff08;
    uRam0000000149e467fc = 0;
    if (uVar2 != 0 && lRam0000000149e46800 != 1) {
      if ((uVar2 < uRam0000000149e4ff18 || uRam0000000149e4ff18 == 0) ||
          uRam0000000149e4ff18 + 0x1000000 <= uVar2) {
        puStack_50 = &UNK_14504d4aa;
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar6 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar3 = puRam0000000149e4ff08;
        do {
          if (*puVar3 == uVar2) {
            *(undefined1 *)(puVar3 + 2) = 0;
            break;
          }
          puVar3 = puVar3 + 3;
          lVar6 = lVar6 + -0x18;
        } while (lVar6 != 0);
        if (0 < (int)uVar1) {
          uVar1 = uVar1 - 1;
          if (puVar5[(ulonglong)uVar1 * 3] == uVar2) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar5[(ulonglong)uVar1 * 3 + 1];
            uRam0000000149e4ff10 = uVar1;
          }
        }
      }
    }
    puStack_50 = &UNK_14504d2b3;
    JumpTo_14504d8c0_14504d8b0(0x149e46800);
  }
  uRam0000000149e467f8 = 0;
  if ((uRam0000000149e467fc == 0) && (lRam0000000149e46800 == 1)) {
    uRam0000000149e467fc = 0;
    puStack_50 = &UNK_14504d2e2;
    JumpTo_14504d8c0_14504d8b0(0x149e46800);
    uRam0000000149e467f8 = 0;
    uVar2 = lRam0000000149e46800 + 0x149e46800;
    if (uVar2 == 0 || lRam0000000149e46800 == 1) goto code_r0x00014504d2fe;
    if ((uVar2 < uRam0000000149e4ff18 || uRam0000000149e4ff18 == 0) ||
        uRam0000000149e4ff18 + 0x1000000 <= uVar2) {
code_r0x00014504d46f:
      uRam0000000149e467f8 = 0;
      puStack_50 = &UNK_14504d474;
      FreeGameMemory();
      goto code_r0x00014504d2fe;
    }
    if ((ulonglong)uRam0000000149e4ff10 == 0) goto code_r0x00014504d2fe;
    lVar6 = (ulonglong)uRam0000000149e4ff10 * 0x18;
    puVar5 = puRam0000000149e4ff08;
    do {
      if (*puVar5 == uVar2) goto code_r0x00014504d7ab;
      puVar5 = puVar5 + 3;
      lVar6 = lVar6 + -0x18;
      puVar3 = puRam0000000149e4ff08;
      uVar1 = uRam0000000149e4ff10;
    } while (lVar6 != 0);
  }
  else {
    uVar2 = lRam0000000149e46800 + 0x149e46800;
    uVar4 = 0;
    if (lRam0000000149e46800 != 1) {
      uVar4 = uVar2;
    }
    if (uRam0000000149e467fc != 0) {
      lVar6 = (ulonglong)uRam0000000149e467fc << 5;
      do {
        puStack_50 = &UNK_14504d828;
        FUN_14504dbc0(uVar4);
        uVar4 = uVar4 + 0x20;
        lVar6 = lVar6 + -0x20;
      } while (lVar6 != 0);
      uVar2 = lRam0000000149e46800 + 0x149e46800;
    }
    uVar1 = uRam0000000149e4ff10;
    puVar5 = puRam0000000149e4ff08;
    uRam0000000149e467fc = 0;
    if (uVar2 != 0 && lRam0000000149e46800 != 1) {
      if (uVar2 < uRam0000000149e4ff18 + 0x1000000 &&
          (uRam0000000149e4ff18 <= uVar2 && uRam0000000149e4ff18 != 0)) {
        if ((ulonglong)uRam0000000149e4ff10 != 0) {
          lVar6 = (ulonglong)uRam0000000149e4ff10 * 0x18;
          puVar3 = puRam0000000149e4ff08;
          do {
            if (*puVar3 == uVar2) {
              *(undefined1 *)(puVar3 + 2) = 0;
              break;
            }
            puVar3 = puVar3 + 3;
            lVar6 = lVar6 + -0x18;
          } while (lVar6 != 0);
          if (0 < (int)uVar1) {
            uVar1 = uVar1 - 1;
            if (puVar5[(ulonglong)uVar1 * 3] == uVar2) {
              lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar5[(ulonglong)uVar1 * 3 + 1];
              uRam0000000149e4ff10 = uVar1;
            }
          }
        }
      }
      else {
        puStack_50 = &UNK_14504d687;
        FreeGameMemory();
      }
    }
    puStack_50 = &UNK_14504d503;
    JumpTo_14504d8c0_14504d8b0(0x149e46800);
    uRam0000000149e467f8 = 0;
    uVar2 = lRam0000000149e46800 + 0x149e46800;
    if (uVar2 == 0 || lRam0000000149e46800 == 1) goto code_r0x00014504d2fe;
    if (uRam0000000149e4ff18 + 0x1000000 <= uVar2 ||
        (uVar2 < uRam0000000149e4ff18 || uRam0000000149e4ff18 == 0)) goto code_r0x00014504d46f;
    if ((ulonglong)uRam0000000149e4ff10 == 0) goto code_r0x00014504d2fe;
    lVar6 = (ulonglong)uRam0000000149e4ff10 * 0x18;
    puVar5 = puRam0000000149e4ff08;
    do {
      if (*puVar5 == uVar2) goto code_r0x00014504d7ab;
      puVar5 = puVar5 + 3;
      lVar6 = lVar6 + -0x18;
      puVar3 = puRam0000000149e4ff08;
      uVar1 = uRam0000000149e4ff10;
    } while (lVar6 != 0);
  }
code_r0x00014504d7b0:
  if (0 < (int)uVar1) {
    uVar1 = uVar1 - 1;
    if (puVar3[(ulonglong)uVar1 * 3] == uVar2) {
      lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar3[(ulonglong)uVar1 * 3 + 1];
      uRam0000000149e4ff10 = uVar1;
    }
  }
code_r0x00014504d2fe:
  puStack_50 = &UNK_14504d306;
  JumpTo_14504d8c0_14504d8b0(0x149e46800);
  uVar1 = uRam0000000149e4ff10;
  puVar5 = puRam0000000149e4ff08;
  uVar2 = uRam0000000149e467e8;
  uRam0000000149e467e8 = uRam0000000149e467e8 & 0x80000000ffffffff;
  if ((longlong)uVar2 < 0) {
    puStack_50 = &UNK_14504d598;
    Call_145177060_145177040(0x149e467f0,0);
  }
  else {
    uVar2 = lRam0000000149e467f0 + 0x149e467f0;
    if (lRam0000000149e467f0 != -0x149e467f0 && lRam0000000149e467f0 != 1) {
      if ((uVar2 < uRam0000000149e4ff18 || uRam0000000149e4ff18 == 0) ||
          uRam0000000149e4ff18 + 0x1000000 <= uVar2) {
        puStack_50 = &UNK_14504d43e;
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar6 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar3 = puRam0000000149e4ff08;
        do {
          if (*puVar3 == uVar2) {
            *(undefined1 *)(puVar3 + 2) = 0;
            break;
          }
          puVar3 = puVar3 + 3;
          lVar6 = lVar6 + -0x18;
        } while (lVar6 != 0);
        if (0 < (int)uVar1) {
          uVar1 = uVar1 - 1;
          if (puVar5[(ulonglong)uVar1 * 3] == uVar2) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar5[(ulonglong)uVar1 * 3 + 1];
            uRam0000000149e4ff10 = uVar1;
          }
        }
      }
    }
    puStack_50 = &UNK_14504d340;
    JumpTo_14504d8c0_14504d8b0(0x149e467f0);
  }
  uVar1 = uRam0000000149e4ff10;
  puVar5 = puRam0000000149e4ff08;
  uRam0000000149e467e8 = 0;
  uVar2 = lRam0000000149e467f0 + 0x149e467f0;
  if (lRam0000000149e467f0 != -0x149e467f0 && lRam0000000149e467f0 != 1) {
    if ((uVar2 < uRam0000000149e4ff18 || uRam0000000149e4ff18 == 0) ||
        uRam0000000149e4ff18 + 0x1000000 <= uVar2) {
      puStack_50 = &UNK_14504d3d5;
      FreeGameMemory();
    }
    else if ((ulonglong)uRam0000000149e4ff10 != 0) {
      lVar6 = (ulonglong)uRam0000000149e4ff10 * 0x18;
      puVar3 = puRam0000000149e4ff08;
      do {
        if (*puVar3 == uVar2) {
          *(undefined1 *)(puVar3 + 2) = 0;
          break;
        }
        puVar3 = puVar3 + 3;
        lVar6 = lVar6 + -0x18;
      } while (lVar6 != 0);
      if (0 < (int)uVar1) {
        uVar1 = uVar1 - 1;
        if (puVar5[(ulonglong)uVar1 * 3] == uVar2) {
          lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar5[(ulonglong)uVar1 * 3 + 1];
          uRam0000000149e4ff10 = uVar1;
        }
      }
    }
  }
  puStack_50 = &UNK_14504d365;
  JumpTo_14504d8c0_14504d8b0(0x149e467f0);
  uVar1 = uRam0000000149e4ff10;
  puVar5 = puRam0000000149e4ff08;
  uRam0000000149e467e8 = uRam0000000149e467e8 & 0xffffffff00000000;
  uVar2 = lRam0000000149e467f0 + 0x149e467f0;
  if (lRam0000000149e467f0 != -0x149e467f0 && lRam0000000149e467f0 != 1) {
    if ((uVar2 < uRam0000000149e4ff18 || uRam0000000149e4ff18 == 0) ||
        uRam0000000149e4ff18 + 0x1000000 <= uVar2) {
      puStack_50 = &UNK_14504d408;
      FreeGameMemory();
    }
    else if ((ulonglong)uRam0000000149e4ff10 != 0) {
      lVar6 = (ulonglong)uRam0000000149e4ff10 * 0x18;
      puVar3 = puRam0000000149e4ff08;
      do {
        if (*puVar3 == uVar2) {
          *(undefined1 *)(puVar3 + 2) = 0;
          break;
        }
        puVar3 = puVar3 + 3;
        lVar6 = lVar6 + -0x18;
      } while (lVar6 != 0);
      if (0 < (int)uVar1) {
        uVar1 = uVar1 - 1;
        if (puVar5[(ulonglong)uVar1 * 3] == uVar2) {
          lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar5[(ulonglong)uVar1 * 3 + 1];
          uRam0000000149e4ff10 = uVar1;
        }
      }
    }
  }
  puStack_50 = &UNK_14504d389;
  JumpTo_14504d8c0_14504d8b0(0x149e467f0);
  puRam0000000149e467d8 = &UNK_146209118;
  if (lRam0000000149e467e0 != 0) {
    auStack_80[0] = 0;
    FUN_140108550(lRam0000000149e467e0,auStack_80);
    FUN_144faf900(auStack_80);
    *(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x880) = 0x149e467d8;
  }
  return;
code_r0x00014504d7ab:
  uVar1 = uRam0000000149e4ff10;
  puVar3 = puRam0000000149e4ff08;
  uRam0000000149e467f8 = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  goto code_r0x00014504d7b0;
}

