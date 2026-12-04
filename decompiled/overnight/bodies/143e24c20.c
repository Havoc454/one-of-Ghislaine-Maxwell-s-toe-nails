/* 143e24c20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e24c20(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong *unaff_RSI;
  longlong *plVar7;
  longlong lVar8;
  longlong *unaff_R12;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c0 [128];
  
  if (*(short *)(param_2 + 0x30) != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0x28) + lVar8);
      if (puVar1 != (undefined8 *)0x0) {
        pcVar2 = *(code **)*puVar1;
        if (pcVar2 == DestroyObject_Size_0x10_1457cd120) {
          uVar5 = 0x10;
        }
        else if (pcVar2 == DestroyObject_Size_0x20_1457a2e50) {
          *puVar1 = &UNK_14655b820;
          if ((*(short *)((longlong)puVar1 + 0x1a) != 0) && (puVar1[2] != 0)) {
            FreeGameMemory();
          }
          uVar5 = 0x20;
        }
        else {
          if (pcVar2 != DestroyObject_Size_0x10_1457cd120) {
            (*pcVar2)(puVar1,1);
            goto code_r0x00014512adc1;
          }
          uVar5 = 0x10;
        }
        FreeGameMemory(puVar1,uVar5);
      }
code_r0x00014512adc1:
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < *(ushort *)(param_2 + 0x30));
  }
  if ((*(short *)(param_2 + 0x32) == 0) || (uVar6 = *(ulonglong *)(param_2 + 0x28), uVar6 == 0)) {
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
      FUN_14005a140(auStack_c0 + 0x98);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar4 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar6);
        if (cVar4 != '\0') {
          FUN_14005a120(auStack_c0 + 0x98);
          if (unaff_RSI != (longlong *)0x0) {
            FUN_140093420(unaff_RSI,uVar6);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RSI == unaff_R12) break;
      }
      FUN_14005a120(auStack_c0 + 0x98);
code_r0x000140003bf4:
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

