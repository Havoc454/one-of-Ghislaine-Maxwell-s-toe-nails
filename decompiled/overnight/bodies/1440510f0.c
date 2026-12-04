/* 1440510f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1440510f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  longlong lVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar5 = *(ushort *)(param_2 + 0x10);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      plVar7 = *(longlong **)(*(longlong *)(param_2 + 8) + lVar6);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x10);
        uVar5 = *(ushort *)(param_2 + 0x10);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x28);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x20) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x14);
        uVar5 = *(ushort *)(param_2 + 0x28);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x40);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x38) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x2c);
        uVar5 = *(ushort *)(param_2 + 0x40);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x58);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x50) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x18);
        uVar5 = *(ushort *)(param_2 + 0x58);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x70);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x68) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x10);
        uVar5 = *(ushort *)(param_2 + 0x70);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x88);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x80) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x20);
        uVar5 = *(ushort *)(param_2 + 0x88);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0xa0);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x98) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x10);
        uVar5 = *(ushort *)(param_2 + 0xa0);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0xb8);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0xb0) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x10);
        uVar5 = *(ushort *)(param_2 + 0xb8);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0xd0);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 200) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0xec);
        uVar5 = *(ushort *)(param_2 + 0xd0);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0xe8);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0xe0) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x88);
        uVar5 = *(ushort *)(param_2 + 0xe8);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x110);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x108) + lVar6);
      if (lVar1 != 0) {
        FUN_144050fd0(lVar1);
        FreeGameMemory(lVar1,0x18);
        uVar5 = *(ushort *)(param_2 + 0x110);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x128);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x120) + lVar6);
      if (lVar1 != 0) {
        FUN_144051040(lVar1);
        FreeGameMemory(lVar1,0x18);
        uVar5 = *(ushort *)(param_2 + 0x128);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x140);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      plVar7 = *(longlong **)(*(longlong *)(param_2 + 0x138) + lVar6);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x10);
        uVar5 = *(ushort *)(param_2 + 0x140);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x158);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x150) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x8c);
        uVar5 = *(ushort *)(param_2 + 0x158);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x170);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x168) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x90);
        uVar5 = *(ushort *)(param_2 + 0x170);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x188);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x180) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x38);
        uVar5 = *(ushort *)(param_2 + 0x188);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x1a0);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x198) + lVar6);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x12) != 0) && (*(longlong *)(lVar1 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x20);
        uVar5 = *(ushort *)(param_2 + 0x1a0);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x1b8);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x1b0) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,8);
        uVar5 = *(ushort *)(param_2 + 0x1b8);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x1d0);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x1c8) + lVar6);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0xc);
        uVar5 = *(ushort *)(param_2 + 0x1d0);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x1e8);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x1e0) + lVar6);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x1d2) != 0) && (*(longlong *)(lVar1 + 0x1c8) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0x1b2) != 0) && (*(longlong *)(lVar1 + 0x1a8) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0xaa) != 0) && (*(longlong *)(lVar1 + 0xa0) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0x9a) != 0) && (*(longlong *)(lVar1 + 0x90) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x1d8);
        uVar5 = *(ushort *)(param_2 + 0x1e8);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x200);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x1f8) + lVar6);
      if (lVar1 != 0) {
        FUN_143170000(lVar1);
        FreeGameMemory(lVar1,0x18);
        uVar5 = *(ushort *)(param_2 + 0x200);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x218);
  if (uVar5 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x210) + lVar6);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x3a) != 0) && (*(longlong *)(lVar1 + 0x30) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0x2a) != 0) && (*(longlong *)(lVar1 + 0x20) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x40);
        uVar5 = *(ushort *)(param_2 + 0x218);
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if ((*(short *)(param_2 + 0x21a) != 0) && (*(longlong *)(param_2 + 0x210) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x202) != 0) && (*(longlong *)(param_2 + 0x1f8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1ea) != 0) && (*(longlong *)(param_2 + 0x1e0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1d2) != 0) && (*(longlong *)(param_2 + 0x1c8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1ba) != 0) && (*(longlong *)(param_2 + 0x1b0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1a2) != 0) && (*(longlong *)(param_2 + 0x198) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x18a) != 0) && (*(longlong *)(param_2 + 0x180) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x172) != 0) && (*(longlong *)(param_2 + 0x168) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x15a) != 0) && (*(longlong *)(param_2 + 0x150) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x142) != 0) && (*(longlong *)(param_2 + 0x138) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x12a) != 0) && (*(longlong *)(param_2 + 0x120) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x112) != 0) && (*(longlong *)(param_2 + 0x108) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xea) != 0) && (*(longlong *)(param_2 + 0xe0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xd2) != 0) && (*(longlong *)(param_2 + 200) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xba) != 0) && (*(longlong *)(param_2 + 0xb0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xa2) != 0) && (*(longlong *)(param_2 + 0x98) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x8a) != 0) && (*(longlong *)(param_2 + 0x80) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x72) != 0) && (*(longlong *)(param_2 + 0x68) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x50) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0x38) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2a) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar8 = *(ulonglong *)(param_2 + 8), uVar8 == 0)) {
    return;
  }
  if (uVar8 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar6 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar6 + 0x13a8) = plVar3;
      plVar7 = plVar3;
    }
    cVar4 = (**(code **)(*plVar7 + 200))(plVar7,uVar8);
    if (cVar4 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar8);
        plVar7 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar8);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (plStack_28 == unaff_RBX) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

