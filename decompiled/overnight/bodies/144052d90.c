/* 144052d90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144052d90(undefined8 param_1,ulonglong *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  ushort uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  uVar4 = (ushort)param_2[1];
  if (uVar4 != 0) {
    uVar6 = 0;
    do {
      lVar7 = *(longlong *)(*param_2 + uVar6 * 8);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0xc);
        uVar4 = (ushort)param_2[1];
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  uVar4 = (ushort)param_2[3];
  if (uVar4 != 0) {
    uVar6 = 0;
    do {
      lVar7 = *(longlong *)(param_2[2] + uVar6 * 8);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0xc);
        uVar4 = (ushort)param_2[3];
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  uVar4 = (ushort)param_2[9];
  if (uVar4 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    do {
      if (*(longlong *)(param_2[8] + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(param_2[8] + lVar7),0x5c);
        uVar4 = (ushort)param_2[9];
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  uVar4 = (ushort)param_2[0xc];
  if (uVar4 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    do {
      if (*(longlong *)(param_2[0xb] + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(param_2[0xb] + lVar7),0x44);
        uVar4 = (ushort)param_2[0xc];
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  uVar4 = (ushort)param_2[0xf];
  if (uVar4 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    do {
      if (*(longlong *)(param_2[0xe] + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(param_2[0xe] + lVar7),0x20);
        uVar4 = (ushort)param_2[0xf];
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  uVar4 = (ushort)param_2[0x12];
  if (uVar4 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    do {
      if (*(longlong *)(param_2[0x11] + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(param_2[0x11] + lVar7),0x54);
        uVar4 = (ushort)param_2[0x12];
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  uVar4 = (ushort)param_2[0x15];
  if (uVar4 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    do {
      if (*(longlong *)(param_2[0x14] + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(param_2[0x14] + lVar7),0x18);
        uVar4 = (ushort)param_2[0x15];
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  uVar4 = (ushort)param_2[0x18];
  if (uVar4 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    do {
      if (*(longlong *)(param_2[0x17] + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(param_2[0x17] + lVar7),8);
        uVar4 = (ushort)param_2[0x18];
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  uVar4 = (ushort)param_2[0x1b];
  if (uVar4 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    do {
      if (*(longlong *)(param_2[0x1a] + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(param_2[0x1a] + lVar7),0xc);
        uVar4 = (ushort)param_2[0x1b];
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  uVar4 = (ushort)param_2[0x1e];
  if (uVar4 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    do {
      if (*(longlong *)(param_2[0x1d] + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(param_2[0x1d] + lVar7),0x44);
        uVar4 = (ushort)param_2[0x1e];
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  if ((*(short *)((longlong)param_2 + 0xf2) != 0) && (param_2[0x1d] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0xda) != 0) && (param_2[0x1a] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0xc2) != 0) && (param_2[0x17] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0xaa) != 0) && (param_2[0x14] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x92) != 0) && (param_2[0x11] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x7a) != 0) && (param_2[0xe] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x62) != 0) && (param_2[0xb] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x4a) != 0) && (param_2[8] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x32) != 0) && (param_2[5] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 10) == 0) || (uVar6 = *param_2, uVar6 == 0)) {
    return;
  }
  if (uVar6 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar2 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar5 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar5 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar2;
      plVar5 = plVar2;
    }
    cVar3 = (**(code **)(*plVar5 + 200))(plVar5,uVar6);
    if (cVar3 != '\0') {
      if (uVar6 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x10))();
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
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        cVar3 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar6);
        plVar5 = plStack_28;
        if (cVar3 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar5 != (longlong *)0x0) {
            FUN_140093420(plVar5,uVar6);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (plStack_28 == plStack_20) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

