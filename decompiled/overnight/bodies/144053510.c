/* 144053510 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144053510(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  longlong *unaff_RBX;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar5 = *(ushort *)(param_2 + 0x10);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 8) + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x138);
        uVar5 = *(ushort *)(param_2 + 0x10);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x28);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x20) + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x80);
        uVar5 = *(ushort *)(param_2 + 0x28);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x40);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x38) + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x78);
        uVar5 = *(ushort *)(param_2 + 0x40);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x58);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x50) + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x88);
        uVar5 = *(ushort *)(param_2 + 0x58);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x70);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x68) + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x98);
        uVar5 = *(ushort *)(param_2 + 0x70);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x88);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x80) + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x88);
        uVar5 = *(ushort *)(param_2 + 0x88);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0xa0);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x98) + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x60);
        uVar5 = *(ushort *)(param_2 + 0xa0);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0xb8);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0xb0) + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x78);
        uVar5 = *(ushort *)(param_2 + 0xb8);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0xd0);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 200) + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x60);
        uVar5 = *(ushort *)(param_2 + 0xd0);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0xe8);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0xe0) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x70);
        uVar5 = *(ushort *)(param_2 + 0xe8);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x100);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0xf8) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x70);
        uVar5 = *(ushort *)(param_2 + 0x100);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x118);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x110) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x60);
        uVar5 = *(ushort *)(param_2 + 0x118);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x130);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x128) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x60);
        uVar5 = *(ushort *)(param_2 + 0x130);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  FUN_145b93570(*(undefined8 *)(param_2 + 0x138),*(undefined2 *)(param_2 + 0x142));
  if ((*(short *)(param_2 + 0x132) != 0) && (*(longlong *)(param_2 + 0x128) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x11a) != 0) && (*(longlong *)(param_2 + 0x110) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x102) != 0) && (*(longlong *)(param_2 + 0xf8) != 0)) {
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
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar6 = *(ulonglong *)(param_2 + 8), uVar6 == 0)) {
    return;
  }
  if (uVar6 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar3;
      plVar7 = plVar3;
    }
    cVar4 = (**(code **)(*plVar7 + 200))(plVar7,uVar6);
    if (cVar4 != '\0') {
      if (uVar6 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar6 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar6))
       && ((uVar6 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar6)))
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
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar6);
        plVar7 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar6);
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

