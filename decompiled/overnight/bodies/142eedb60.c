/* 142eedb60 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142efd99d) */
/* WARNING: Removing unreachable block (ram,0x000142efda2e) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_142eedb60(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  
  puRam0000000149e24fe0 = &UNK_1463a1f60;
  FUN_142efdb60();
  FUN_140c99be0(0x149e25638);
  if (lRam0000000149e25640 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e25640 = 0;
  if ((ulonglong)uRam0000000149e254a8 != 0) {
    plVar9 = (longlong *)(lRam0000000149e254b0 + 0x38);
    lVar3 = (ulonglong)uRam0000000149e254a8 * 0x390 + lRam0000000149e254b0;
    lVar7 = lRam0000000149e254b0;
    do {
      lVar5 = 0;
      plVar6 = plVar9;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar5))) {
          *(undefined1 *)(lVar7 + lVar5) = 0x80;
          plVar6[-4] = (longlong)&UNK_1463a1db8;
          *(undefined4 *)((longlong)plVar6 + -4) = 0;
          if (*plVar6 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar6 + -1) = 0;
          *plVar6 = 0;
        }
        lVar5 = lVar5 + 1;
        plVar6 = plVar6 + 7;
      } while (lVar5 != 0x10);
      lVar7 = lVar7 + 0x390;
      plVar9 = plVar9 + 0x72;
    } while (lVar7 != lVar3);
  }
  uRam0000000149e254ac = 0;
  if (lRam0000000149e254b0 != 0) {
    FreeGameMemory(lRam0000000149e254b0);
  }
  lVar7 = lRam0000000149e25490;
  uRam0000000149e254a8 = 0;
  lRam0000000149e254b0 = 0;
  uVar4 = (ulonglong)uRam0000000149e25488;
  if (uVar4 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar3))) {
        *(undefined1 *)(lVar7 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x1c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x20 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x18 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x20 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar3))) {
        *(undefined1 *)(lVar7 + 1 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x3c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x40 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x38 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x40 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar3))) {
        *(undefined1 *)(lVar7 + 2 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x5c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x60 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x58 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x60 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar3))) {
        *(undefined1 *)(lVar7 + 3 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x7c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x80 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x78 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x80 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar3))) {
        *(undefined1 *)(lVar7 + 4 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x9c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0xa0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x98 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0xa0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar3))) {
        *(undefined1 *)(lVar7 + 5 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0xbc + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0xc0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xb8 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0xc0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar3))) {
        *(undefined1 *)(lVar7 + 6 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0xdc + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0xe0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xd8 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0xe0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar3))) {
        *(undefined1 *)(lVar7 + 7 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0xfc + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x100 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xf8 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x100 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar3))) {
        *(undefined1 *)(lVar7 + 8 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x11c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x120 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x118 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x120 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar3))) {
        *(undefined1 *)(lVar7 + 9 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x13c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x140 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x138 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x140 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar3))) {
        *(undefined1 *)(lVar7 + 10 + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x15c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x160 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x158 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x160 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar3))) {
        *(undefined1 *)(lVar7 + 0xb + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x17c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x180 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x178 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x180 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar3))) {
        *(undefined1 *)(lVar7 + 0xc + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x19c + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x1a0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x198 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x1a0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar3))) {
        *(undefined1 *)(lVar7 + 0xd + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x1bc + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x1c0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x1b8 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x1c0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar3))) {
        *(undefined1 *)(lVar7 + 0xe + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x1dc + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x1e0 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x1d8 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x1e0 + lVar3) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar3))) {
        *(undefined1 *)(lVar7 + 0xf + lVar3) = 0x80;
        *(undefined4 *)(lVar7 + 0x1fc + lVar3) = 0;
        if (*(longlong *)(lVar7 + 0x200 + lVar3) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x1f8 + lVar3) = 0;
        *(undefined8 *)(lVar7 + 0x200 + lVar3) = 0;
      }
      lVar3 = lVar3 + 0x210;
    } while (uVar4 * 0x210 != lVar3);
  }
  uRam0000000149e2548c = 0;
  if (lRam0000000149e25490 != 0) {
    FreeGameMemory(lRam0000000149e25490);
  }
  uRam0000000149e25488 = 0;
  lRam0000000149e25490 = 0;
  FUN_140c99be0(0x149e25470);
  if (lRam0000000149e25478 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e25478 = 0;
  JumpTo_1415448e0_1415448d0(0x149e25468);
  FUN_14087d240(0x149e25450);
  if (lRam0000000149e25458 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e25458 = 0;
  uRam0000000149e25444 = 0;
  if (lRam0000000149e25448 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e25440 = 0;
  lRam0000000149e25448 = 0;
  uRam0000000149e25434 = 0;
  if (lRam0000000149e25438 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e25430 = 0;
  lRam0000000149e25438 = 0;
  FUN_142efe530(0x149e253e0);
  uRam0000000149e253d4 = 0;
  if (lRam0000000149e253d8 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e253d0 = 0;
  lRam0000000149e253d8 = 0;
  uRam0000000149e253c4 = 0;
  if (lRam0000000149e253c8 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e253c0 = 0;
  lRam0000000149e253c8 = 0;
  uRam0000000149e253ac = 0;
  if (lRam0000000149e253b0 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e253a8 = 0;
  lRam0000000149e253b0 = 0;
  uRam0000000149e2539c = 0;
  if (lRam0000000149e253a0 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e25398 = 0;
  lRam0000000149e253a0 = 0;
  uRam0000000149e2538c = 0;
  if (lRam0000000149e25390 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e25388 = 0;
  lRam0000000149e25390 = 0;
  if (lRam0000000149e25380 != 0) {
    do {
      puVar8 = (undefined8 *)(lRam0000000149e25370 + 0x78);
      lRam0000000149e25370 = *(longlong *)(lRam0000000149e25370 + 0x78);
      *puVar8 = 0;
      puVar8 = (undefined8 *)(lRam0000000149e25370 + 0x80);
      if (lRam0000000149e25370 == 0) {
        puVar8 = (undefined8 *)0x149e25378;
      }
      lRam0000000149e25380 = lRam0000000149e25380 + -1;
      *puVar8 = 0;
    } while (lRam0000000149e25380 != 0);
    lRam0000000149e25380 = 0;
  }
  if (lRam0000000149e25118 != 0) {
    do {
      puVar8 = (undefined8 *)(lRam0000000149e25108 + 0x68);
      lRam0000000149e25108 = *(longlong *)(lRam0000000149e25108 + 0x68);
      *puVar8 = 0;
      puVar8 = (undefined8 *)(lRam0000000149e25108 + 0x70);
      if (lRam0000000149e25108 == 0) {
        puVar8 = (undefined8 *)0x149e25110;
      }
      lRam0000000149e25118 = lRam0000000149e25118 + -1;
      *puVar8 = 0;
    } while (lRam0000000149e25118 != 0);
    lRam0000000149e25118 = 0;
  }
  if (lRam0000000149e25100 != 0) {
    do {
      puVar8 = (undefined8 *)(lRam0000000149e250f0 + 0x58);
      lRam0000000149e250f0 = *(longlong *)(lRam0000000149e250f0 + 0x58);
      *puVar8 = 0;
      puVar8 = (undefined8 *)(lRam0000000149e250f0 + 0x60);
      if (lRam0000000149e250f0 == 0) {
        puVar8 = (undefined8 *)0x149e250f8;
      }
      lRam0000000149e25100 = lRam0000000149e25100 + -1;
      *puVar8 = 0;
    } while (lRam0000000149e25100 != 0);
    lRam0000000149e25100 = 0;
  }
  if (lRam0000000149e250e8 != 0) {
    do {
      puVar8 = (undefined8 *)(lRam0000000149e250d8 + 0x48);
      lRam0000000149e250d8 = *(longlong *)(lRam0000000149e250d8 + 0x48);
      *puVar8 = 0;
      puVar8 = (undefined8 *)(lRam0000000149e250d8 + 0x50);
      if (lRam0000000149e250d8 == 0) {
        puVar8 = (undefined8 *)0x149e250e0;
      }
      lRam0000000149e250e8 = lRam0000000149e250e8 + -1;
      *puVar8 = 0;
    } while (lRam0000000149e250e8 != 0);
    lRam0000000149e250e8 = 0;
  }
  if (lRam0000000149e250d0 != 0) {
    do {
      puVar8 = (undefined8 *)(lRam0000000149e250c0 + 0x20);
      lRam0000000149e250c0 = *(longlong *)(lRam0000000149e250c0 + 0x20);
      *puVar8 = 0;
      puVar8 = (undefined8 *)(lRam0000000149e250c0 + 0x28);
      if (lRam0000000149e250c0 == 0) {
        puVar8 = (undefined8 *)0x149e250c8;
      }
      lRam0000000149e250d0 = lRam0000000149e250d0 + -1;
      *puVar8 = 0;
    } while (lRam0000000149e250d0 != 0);
    lRam0000000149e250d0 = 0;
  }
  FUN_140c7bd70(&uRam0000000149e250b0);
  if (lRam0000000149e250b8 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e250b0 = 0;
  lRam0000000149e250b8 = 0;
  if ((ulonglong)uRam0000000149e250a4 != 0) {
    lVar7 = (ulonglong)uRam0000000149e250a4 * 0x70;
    lVar3 = lRam0000000149e250a8 + 0x20;
    do {
      FUN_14087d240(lVar3);
      if (*(longlong *)(lVar3 + 8) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar3 + 8) = 0;
      *(undefined4 *)(lVar3 + -0xc) = 0;
      if (*(longlong *)(lVar3 + -8) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + -0x10) = 0;
      *(undefined8 *)(lVar3 + -8) = 0;
      FUN_140005570(lVar3 + -0x20);
      if (*(longlong *)(lVar3 + -0x18) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar3 + -0x18) = 0;
      lVar3 = lVar3 + 0x70;
      lVar7 = lVar7 + -0x70;
    } while (lVar7 != 0);
  }
  uRam0000000149e250a4 = 0;
  if (lRam0000000149e250a8 != 0) {
    FreeGameMemory(lRam0000000149e250a8);
  }
  uRam0000000149e250a0 = 0;
  lRam0000000149e250a8 = 0;
  FUN_14087d240(0x149e25090);
  if (lRam0000000149e25098 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e25098 = 0;
  if ((ulonglong)uRam0000000149e25080 != 0) {
    plVar9 = (longlong *)(lRam0000000149e25088 + 0x78);
    lVar3 = (ulonglong)uRam0000000149e25080 * 0x790 + lRam0000000149e25088;
    lVar7 = lRam0000000149e25088;
    do {
      lVar5 = 0;
      plVar6 = plVar9;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar5))) {
          *(undefined1 *)(lVar7 + lVar5) = 0x80;
          *(undefined4 *)((longlong)plVar6 + -4) = 0;
          if (*plVar6 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar6 + -1) = 0;
          *plVar6 = 0;
          *(undefined4 *)((longlong)plVar6 + -0x24) = 0;
          if (plVar6[-4] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar6 + -5) = 0;
          plVar6[-4] = 0;
          *(undefined4 *)((longlong)plVar6 + -0x34) = 0;
          if (plVar6[-6] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar6 + -7) = 0;
          plVar6[-6] = 0;
        }
        lVar5 = lVar5 + 1;
        plVar6 = plVar6 + 0xf;
      } while (lVar5 != 0x10);
      lVar7 = lVar7 + 0x790;
      plVar9 = plVar9 + 0xf2;
    } while (lVar7 != lVar3);
  }
  uRam0000000149e25084 = 0;
  if (lRam0000000149e25088 != 0) {
    FreeGameMemory(lRam0000000149e25088);
  }
  uRam0000000149e25080 = 0;
  lRam0000000149e25088 = 0;
  FUN_142efe6e0(&uRam0000000149e25070);
  if (lRam0000000149e25078 != 0) {
    FreeGameMemory();
  }
  lVar7 = lRam0000000149e25068;
  uRam0000000149e25070 = 0;
  lRam0000000149e25078 = 0;
  uVar4 = (ulonglong)uRam0000000149e25060;
  if (uVar4 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar3))) {
        *(undefined1 *)(lVar7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar3))) {
        *(undefined1 *)(lVar7 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar3))) {
        *(undefined1 *)(lVar7 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar3))) {
        *(undefined1 *)(lVar7 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar3))) {
        *(undefined1 *)(lVar7 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar3))) {
        *(undefined1 *)(lVar7 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar3))) {
        *(undefined1 *)(lVar7 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar3))) {
        *(undefined1 *)(lVar7 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar3))) {
        *(undefined1 *)(lVar7 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar3))) {
        *(undefined1 *)(lVar7 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar3))) {
        *(undefined1 *)(lVar7 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar3))) {
        *(undefined1 *)(lVar7 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar3))) {
        *(undefined1 *)(lVar7 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar3))) {
        *(undefined1 *)(lVar7 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar3))) {
        *(undefined1 *)(lVar7 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar3))) {
        *(undefined1 *)(lVar7 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x390;
    } while (uVar4 * 0x390 != lVar3);
  }
  uRam0000000149e25064 = 0;
  if (lRam0000000149e25068 != 0) {
    FreeGameMemory();
  }
  lVar7 = lRam0000000149e25058;
  uRam0000000149e25060 = 0;
  lRam0000000149e25068 = 0;
  uVar4 = (ulonglong)uRam0000000149e25050;
  if (uVar4 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar3))) {
        *(undefined1 *)(lVar7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar3))) {
        *(undefined1 *)(lVar7 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar3))) {
        *(undefined1 *)(lVar7 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar3))) {
        *(undefined1 *)(lVar7 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar3))) {
        *(undefined1 *)(lVar7 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar3))) {
        *(undefined1 *)(lVar7 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar3))) {
        *(undefined1 *)(lVar7 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar3))) {
        *(undefined1 *)(lVar7 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar3))) {
        *(undefined1 *)(lVar7 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar3))) {
        *(undefined1 *)(lVar7 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar3))) {
        *(undefined1 *)(lVar7 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar3))) {
        *(undefined1 *)(lVar7 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar3))) {
        *(undefined1 *)(lVar7 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar3))) {
        *(undefined1 *)(lVar7 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar3))) {
        *(undefined1 *)(lVar7 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar3))) {
        *(undefined1 *)(lVar7 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while (uVar4 * 0x110 != lVar3);
  }
  uRam0000000149e25054 = 0;
  if (lRam0000000149e25058 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e25050 = 0;
  lRam0000000149e25058 = 0;
  uRam0000000149e25044 = 0;
  if (lRam0000000149e25048 != 0) {
    FreeGameMemory();
  }
  plVar9 = plRam0000000149e25038;
  uRam0000000149e25040 = 0;
  lRam0000000149e25048 = 0;
  if (plRam0000000149e25038 != (longlong *)0x0) {
    LOCK();
    plRam0000000149e25038 = (longlong *)0x0;
    UNLOCK();
    for (puVar8 = (undefined8 *)plVar9[3]; puVar8 != (undefined8 *)0x0;
        puVar8 = (undefined8 *)*puVar8) {
      lVar7 = puVar8[1];
      if (lVar7 == 0x149e25018 && lVar7 != puVar8[3]) {
        puVar8[1] = *(undefined8 *)(lVar7 + 0x10);
        *(byte *)(puVar8 + 5) = *(byte *)(puVar8 + 5) & 0xfe;
      }
    }
    lVar7 = auRam0000000149e25028._0_8_;
    if (*plVar9 == 0x149e25018) {
      *plVar9 = auRam0000000149e25028._0_8_;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = auRam0000000149e25028._8_8_;
      auRam0000000149e25028 = auVar2 << 0x40;
      if (*plVar9 == 0) {
        plVar9[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar9 + 0x18) = 0;
      }
    }
    else if (plVar9[1] == 0x149e25018) {
      plVar9[1] = auRam0000000149e25028._8_8_;
      auRam0000000149e25028._8_8_ = 0;
      if (plVar9[1] != 0) {
        *(undefined8 *)(plVar9[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam0000000149e25028._8_8_ + 0x10) = auRam0000000149e25028._0_8_;
      *(ulonglong *)(lVar7 + 0x18) = auRam0000000149e25028._8_8_;
      auRam0000000149e25028 = ZEXT816(0);
    }
    plVar9[2] = plVar9[2] + -1;
  }
  plVar9 = plRam0000000149e25010;
  if (plRam0000000149e25010 != (longlong *)0x0) {
    LOCK();
    plRam0000000149e25010 = (longlong *)0x0;
    UNLOCK();
    for (puVar8 = (undefined8 *)plVar9[3]; lVar7 = auRam0000000149e25000._0_8_,
        puVar8 != (undefined8 *)0x0; puVar8 = (undefined8 *)*puVar8) {
      if ((puVar8[1] == 0x149e24ff0) && (puVar8[3] != 0x149e24ff0)) {
        puVar8[1] = auRam0000000149e25000._0_8_;
        *(byte *)(puVar8 + 5) = *(byte *)(puVar8 + 5) & 0xfe;
      }
    }
    if (*plVar9 == 0x149e24ff0) {
      *plVar9 = auRam0000000149e25000._0_8_;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = auRam0000000149e25000._8_8_;
      auRam0000000149e25000 = auVar1 << 0x40;
      if (*plVar9 == 0) {
        plVar9[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar9 + 0x18) = 0;
      }
    }
    else if (plVar9[1] == 0x149e24ff0) {
      plVar9[1] = auRam0000000149e25000._8_8_;
      auRam0000000149e25000._8_8_ = 0;
      if (plVar9[1] != 0) {
        *(undefined8 *)(plVar9[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam0000000149e25000._8_8_ + 0x10) = auRam0000000149e25000._0_8_;
      *(ulonglong *)(lVar7 + 0x18) = auRam0000000149e25000._8_8_;
      auRam0000000149e25000 = ZEXT816(0);
    }
    plVar9[2] = plVar9[2] + -1;
  }
  return;
}

