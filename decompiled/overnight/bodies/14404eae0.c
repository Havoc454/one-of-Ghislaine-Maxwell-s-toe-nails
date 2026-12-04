/* 14404eae0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14404eae0(void)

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
  
  if (uRam00000001499ab860 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab860;
    do {
      lVar1 = *(longlong *)(uRam00000001499ab858 + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x138);
        uVar5 = uRam00000001499ab860;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab878 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab878;
    do {
      lVar1 = *(longlong *)(lRam00000001499ab870 + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x80);
        uVar5 = uRam00000001499ab878;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab890 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab890;
    do {
      lVar1 = *(longlong *)(lRam00000001499ab888 + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x78);
        uVar5 = uRam00000001499ab890;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab8a8 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab8a8;
    do {
      lVar1 = *(longlong *)(lRam00000001499ab8a0 + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x88);
        uVar5 = uRam00000001499ab8a8;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab8c0 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab8c0;
    do {
      lVar1 = *(longlong *)(lRam00000001499ab8b8 + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x98);
        uVar5 = uRam00000001499ab8c0;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab8d8 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab8d8;
    do {
      lVar1 = *(longlong *)(lRam00000001499ab8d0 + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x88);
        uVar5 = uRam00000001499ab8d8;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab8f0 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab8f0;
    do {
      lVar1 = *(longlong *)(lRam00000001499ab8e8 + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x60);
        uVar5 = uRam00000001499ab8f0;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab908 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab908;
    do {
      lVar1 = *(longlong *)(lRam00000001499ab900 + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x78);
        uVar5 = uRam00000001499ab908;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab920 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab920;
    do {
      lVar1 = *(longlong *)(lRam00000001499ab918 + lVar8);
      if (lVar1 != 0) {
        FUN_144053410(lVar1);
        FreeGameMemory(lVar1,0x60);
        uVar5 = uRam00000001499ab920;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab938 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab938;
    do {
      if (*(longlong *)(lRam00000001499ab930 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499ab930 + lVar8),0x70);
        uVar5 = uRam00000001499ab938;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab950 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab950;
    do {
      if (*(longlong *)(lRam00000001499ab948 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499ab948 + lVar8),0x70);
        uVar5 = uRam00000001499ab950;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab968 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab968;
    do {
      if (*(longlong *)(lRam00000001499ab960 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499ab960 + lVar8),0x60);
        uVar5 = uRam00000001499ab968;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499ab980 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499ab980;
    do {
      if (*(longlong *)(lRam00000001499ab978 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499ab978 + lVar8),0x60);
        uVar5 = uRam00000001499ab980;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  FUN_145b93570(uRam00000001499ab988,uRam00000001499ab992);
  if ((sRam00000001499ab982 != 0) && (lRam00000001499ab978 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab96a != 0) && (lRam00000001499ab960 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab952 != 0) && (lRam00000001499ab948 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab93a != 0) && (lRam00000001499ab930 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab922 != 0) && (lRam00000001499ab918 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab90a != 0) && (lRam00000001499ab900 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab8f2 != 0) && (lRam00000001499ab8e8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab8da != 0) && (lRam00000001499ab8d0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab8c2 != 0) && (lRam00000001499ab8b8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab8aa != 0) && (lRam00000001499ab8a0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab892 != 0) && (lRam00000001499ab888 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499ab87a != 0) && (lRam00000001499ab870 != 0)) {
    FreeGameMemory();
  }
  uVar6 = uRam00000001499ab858;
  if ((sRam00000001499ab862 == 0) || (uRam00000001499ab858 == 0)) {
    return;
  }
  if (uRam00000001499ab858 != 0) {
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

