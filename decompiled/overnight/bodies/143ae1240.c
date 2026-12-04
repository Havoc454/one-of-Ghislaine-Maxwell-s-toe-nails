/* 143ae1240 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143ae1240(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar4 = uRam0000000149251288;
  puRam0000000149251280 = &UNK_1465608e0;
  if (uRam0000000149251290 != 0) {
    uVar3 = (ulonglong)uRam0000000149251290;
    lVar8 = 0;
    do {
      puVar1 = *(undefined8 **)(uVar4 + lVar8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      lVar8 = lVar8 + 8;
    } while (uVar3 * 8 != lVar8);
  }
  uVar4 = uRam0000000149251288;
  if ((sRam0000000149251292 == 0) || (uRam0000000149251288 == 0)) {
    return;
  }
  if (uRam0000000149251288 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar5;
      plVar7 = plVar5;
    }
    cVar6 = (**(code **)(*plVar7 + 200))(plVar7,uVar4);
    if (cVar6 != '\0') {
      if (uVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar4 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4))
       && ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4)))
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
        cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar4);
        plVar7 = plStack_28;
        if (cVar6 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar4);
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

