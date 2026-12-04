/* 143b1b290 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000143b1ca2d) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_143b1b290(void)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  plVar5 = plRam00000001492e3128;
  puRam00000001492e1d48 = &UNK_14652b638;
  if (plRam00000001492e3128 != (longlong *)0x0) {
    LOCK();
    plRam00000001492e3128 = (longlong *)0x0;
    UNLOCK();
    for (puVar7 = (undefined8 *)plVar5[3]; lVar6 = auRam00000001492e3118._0_8_,
        puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)*puVar7) {
      if ((puVar7[1] == 0x1492e3108) && (puVar7[3] != 0x1492e3108)) {
        puVar7[1] = auRam00000001492e3118._0_8_;
        *(byte *)(puVar7 + 5) = *(byte *)(puVar7 + 5) & 0xfe;
      }
    }
    if (*plVar5 == 0x1492e3108) {
      *plVar5 = auRam00000001492e3118._0_8_;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = auRam00000001492e3118._8_8_;
      auRam00000001492e3118 = auVar2 << 0x40;
      if (*plVar5 == 0) {
        plVar5[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar5 + 0x18) = 0;
      }
    }
    else if (plVar5[1] == 0x1492e3108) {
      plVar5[1] = auRam00000001492e3118._8_8_;
      auRam00000001492e3118._8_8_ = 0;
      if (plVar5[1] != 0) {
        *(undefined8 *)(plVar5[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam00000001492e3118._8_8_ + 0x10) = auRam00000001492e3118._0_8_;
      *(ulonglong *)(lVar6 + 0x18) = auRam00000001492e3118._8_8_;
      auRam00000001492e3118 = ZEXT816(0);
    }
    plVar5[2] = plVar5[2] + -1;
  }
  if (iRam00000001492e2904 != 0) {
    plVar5 = (longlong *)0x1492e2908;
    iVar3 = iRam00000001492e2904;
    do {
      if (*plVar5 != 0) {
        iVar3 = iVar3 + -1;
        *plVar5 = 0;
        iRam00000001492e2904 = iVar3;
      }
      plVar5 = plVar5 + 2;
    } while (iVar3 != 0);
  }
  uRam00000001492e2900 = 0x80;
  FUN_140c99be0(0x1492e28f0);
  if (lRam00000001492e28f8 != 0) {
    FreeGameMemory();
  }
  lRam00000001492e28f8 = 0;
  FUN_1422ab440(0x1492e28d8);
  FUN_1422ab440(0x1492e28c0);
  FUN_1422ab440(0x1492e28a8);
  FUN_1422ab440(0x1492e2890);
  lVar6 = lRam00000001492e2860;
  if (uRam00000001492e286a != 0) {
    uVar4 = (ulonglong)uRam00000001492e286a;
    lVar9 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar6 + 0x18 + lVar9));
      lVar9 = lVar9 + 0x20;
    } while (uVar4 * 0x20 != lVar9);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  lVar6 = lRam00000001492e2848;
  if (uRam00000001492e2852 != 0) {
    uVar4 = (ulonglong)uRam00000001492e2852;
    lVar9 = 8;
    do {
      FUN_143b1d230(lVar6 + lVar9);
      lVar1 = uVar4 * -0x90 + 0x90 + lVar9;
      lVar9 = lVar9 + 0x90;
    } while (lVar1 != 8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  lVar6 = lRam00000001492e2820;
  uVar4 = (ulonglong)uRam00000001492e282a;
  if (uVar4 != 0) {
    lVar9 = 8;
    do {
      FUN_143b1d2f0(lVar6 + lVar9);
      lVar1 = uVar4 * -0x70 + 0x70 + lVar9;
      lVar9 = lVar9 + 0x70;
    } while (lVar1 != 8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  lVar6 = lRam00000001492e2808;
  uVar4 = (ulonglong)uRam00000001492e2812;
  if (uVar4 != 0) {
    lVar9 = 8;
    do {
      FUN_143b1d400(lVar6 + lVar9);
      lVar1 = uVar4 * -0x38 + 0x38 + lVar9;
      lVar9 = lVar9 + 0x38;
    } while (lVar1 != 8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  uRam00000001492e1de8 = 0x80;
  uRam00000001492e1ddc = 0;
  if (lRam00000001492e1de0 != 0) {
    FreeGameMemory();
  }
  lVar6 = lRam00000001492e1dd0;
  uRam00000001492e1dd8 = 0;
  lRam00000001492e1de0 = 0;
  uVar4 = (ulonglong)uRam00000001492e1dc8;
  if (uVar4 != 0) {
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar9))) {
        *(undefined1 *)(lVar6 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x1c + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x20 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x18 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x20 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar9))) {
        *(undefined1 *)(lVar6 + 1 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x34 + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x38 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x30 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x38 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar9))) {
        *(undefined1 *)(lVar6 + 2 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x4c + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x50 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x48 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x50 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar9))) {
        *(undefined1 *)(lVar6 + 3 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 100 + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x68 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x60 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x68 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar9))) {
        *(undefined1 *)(lVar6 + 4 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x7c + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x80 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x78 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x80 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar9))) {
        *(undefined1 *)(lVar6 + 5 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x94 + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x98 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x90 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x98 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar9))) {
        *(undefined1 *)(lVar6 + 6 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0xac + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0xb0 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xa8 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0xb0 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar9))) {
        *(undefined1 *)(lVar6 + 7 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0xc4 + lVar9) = 0;
        if (*(longlong *)(lVar6 + 200 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xc0 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 200 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar9))) {
        *(undefined1 *)(lVar6 + 8 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0xdc + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0xe0 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xd8 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0xe0 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar9))) {
        *(undefined1 *)(lVar6 + 9 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0xf4 + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0xf8 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xf0 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0xf8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar9))) {
        *(undefined1 *)(lVar6 + 10 + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x10c + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x110 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x108 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x110 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar9))) {
        *(undefined1 *)(lVar6 + 0xb + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x124 + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x128 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x120 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x128 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar9))) {
        *(undefined1 *)(lVar6 + 0xc + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x13c + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x140 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x138 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x140 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar9))) {
        *(undefined1 *)(lVar6 + 0xd + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x154 + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x158 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x150 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x158 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar9))) {
        *(undefined1 *)(lVar6 + 0xe + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x16c + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x170 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x168 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x170 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar9))) {
        *(undefined1 *)(lVar6 + 0xf + lVar9) = 0x80;
        *(undefined4 *)(lVar6 + 0x184 + lVar9) = 0;
        if (*(longlong *)(lVar6 + 0x188 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x180 + lVar9) = 0;
        *(undefined8 *)(lVar6 + 0x188 + lVar9) = 0;
      }
      lVar9 = lVar9 + 400;
    } while (uVar4 * 400 != lVar9);
  }
  uRam00000001492e1dcc = 0;
  if (lRam00000001492e1dd0 != 0) {
    FreeGameMemory(lRam00000001492e1dd0);
  }
  uRam00000001492e1dc8 = 0;
  lRam00000001492e1dd0 = 0;
  uRam00000001492e1dbc = 0;
  if (lRam00000001492e1dc0 != 0) {
    FreeGameMemory();
  }
  uRam00000001492e1db8 = 0;
  lRam00000001492e1dc0 = 0;
  uRam00000001492e1dac = 0;
  if (lRam00000001492e1db0 != 0) {
    FreeGameMemory();
  }
  uRam00000001492e1da8 = 0;
  lRam00000001492e1db0 = 0;
  uVar4 = (ulonglong)uRam00000001492e1d98;
  if (uRam00000001492e1d98 != 0) {
    uVar8 = 0;
    do {
      lVar6 = *(longlong *)(lRam00000001492e1d90 + uVar8 * 8);
      if (lVar6 != 0) {
        do {
          lVar9 = *(longlong *)(lVar6 + 0x30);
          FreeGameMemory(lVar6,0x38);
          lVar6 = lVar9;
        } while (lVar9 != 0);
        uVar4 = (ulonglong)uRam00000001492e1d98;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  if (lRam00000001492e1d90 != 0) {
    FreeGameMemory();
  }
  lRam00000001492e1d90 = 0;
  uRam00000001492e1da0 = 0;
  uRam00000001492e1d98 = 0;
  uVar4 = (ulonglong)uRam00000001492e1d80;
  if (uRam00000001492e1d80 != 0) {
    uVar8 = 0;
    do {
      lVar6 = *(longlong *)(lRam00000001492e1d78 + uVar8 * 8);
      if (lVar6 != 0) {
        do {
          lVar9 = *(longlong *)(lVar6 + 0x30);
          FreeGameMemory(lVar6,0x38);
          lVar6 = lVar9;
        } while (lVar9 != 0);
        uVar4 = (ulonglong)uRam00000001492e1d80;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  if (lRam00000001492e1d78 != 0) {
    FreeGameMemory();
  }
  lRam00000001492e1d78 = 0;
  uRam00000001492e1d88 = 0;
  uRam00000001492e1d80 = 0;
  return;
}

