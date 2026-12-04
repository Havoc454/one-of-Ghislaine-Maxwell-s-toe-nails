/* 143bf0ae0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143bf0ae0(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  ushort uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (uRam00000001492ab3e0 != 0) {
    uVar8 = 0;
    uVar6 = uRam00000001492ab3e0;
    do {
      puVar2 = *(undefined8 **)(lRam00000001492ab3d8 + uVar8 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
        uVar6 = uRam00000001492ab3e0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  if (uRam00000001492ab3f0 != 0) {
    uVar8 = 0;
    uVar6 = uRam00000001492ab3f0;
    do {
      puVar2 = *(undefined8 **)(lRam00000001492ab3e8 + uVar8 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
        uVar6 = uRam00000001492ab3f0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  if ((sRam00000001492ab3f2 != 0) && (lRam00000001492ab3e8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001492ab3e2 != 0) && (lRam00000001492ab3d8 != 0)) {
    FreeGameMemory();
  }
  FUN_142bea3e0(0x1492ab368);
  if (puRam00000001492ab300 != (undefined8 *)0x0) {
    (**(code **)*puRam00000001492ab300)(puRam00000001492ab300,1);
  }
  if ((sRam00000001492ab322 != 0) && (lRam00000001492ab318 != 0)) {
    FreeGameMemory();
  }
  uVar8 = uRam00000001492ab308;
  if ((sRam00000001492ab312 == 0) || (uRam00000001492ab308 == 0)) {
    return;
  }
  if (uRam00000001492ab308 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar4;
      plVar7 = plVar4;
    }
    cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar8);
    if (cVar5 != '\0') {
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
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar8);
        plVar7 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar8);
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

