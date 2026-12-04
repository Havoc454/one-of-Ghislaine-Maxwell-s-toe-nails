/* 1424a5020 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1424a5020(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x18),8);
  }
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x20),0xb0);
  }
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x28),0xb0);
  }
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x30),0xb0);
  }
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    FUN_1424a4c10(lVar1);
    FreeGameMemory(lVar1,0x338);
  }
  lVar1 = *(longlong *)(param_2 + 0x40);
  if (lVar1 != 0) {
    FUN_1424a4da0(lVar1);
    FreeGameMemory(lVar1,0x180);
  }
  lVar1 = *(longlong *)(param_2 + 0x48);
  if (lVar1 != 0) {
    FUN_1424a4e80(lVar1);
    FreeGameMemory(lVar1,0x3c0);
  }
  if (*(longlong *)(param_2 + 0x50) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x50),1);
  }
  if (*(longlong *)(param_2 + 0x58) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x58),0x14);
  }
  if (*(longlong *)(param_2 + 0x60) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x60),4);
  }
  if (*(longlong *)(param_2 + 0x68) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x68),0x20);
  }
  if (*(longlong *)(param_2 + 0x70) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x70),0x20);
  }
  uVar2 = *(ulonglong *)(param_2 + 0x78);
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar4;
      plVar6 = plVar4;
    }
    cVar5 = (**(code **)(*plVar6 + 200))(plVar6,uVar2);
    if (cVar5 != '\0') {
      if (uVar2 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar2 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2))
       && ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2)))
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
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
        plVar6 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar2);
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

