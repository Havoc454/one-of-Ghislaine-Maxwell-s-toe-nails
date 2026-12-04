/* 1438d2a90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438d2a90(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  longlong *unaff_RBX;
  longlong *plVar6;
  longlong *unaff_RDI;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  uVar5 = (uint)*(ushort *)(param_2 + 0x12);
  if (uVar5 == 0) {
    return;
  }
  uVar1 = *(ulonglong *)(param_2 + 8);
  if (uVar5 != 0) {
    lVar7 = 0;
    do {
      FUN_14015d590(uVar1 + 0x1c8 + lVar7);
      if (*(longlong *)(uVar1 + 0x1d0 + lVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar1 + 0x1c8 + lVar7) = 0;
      *(undefined8 *)(uVar1 + 0x1d0 + lVar7) = 0;
      *(undefined4 *)(uVar1 + 0x194 + lVar7) = 0;
      if (*(longlong *)(uVar1 + 0x198 + lVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar1 + 400 + lVar7) = 0;
      *(undefined8 *)(uVar1 + 0x198 + lVar7) = 0;
      *(undefined4 *)(uVar1 + 0x184 + lVar7) = 0;
      if (*(longlong *)(uVar1 + 0x188 + lVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar1 + 0x180 + lVar7) = 0;
      *(undefined8 *)(uVar1 + 0x188 + lVar7) = 0;
      *(undefined4 *)(uVar1 + 0xec + lVar7) = 0;
      if (*(longlong *)(uVar1 + 0xf0 + lVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar1 + 0xe8 + lVar7) = 0;
      *(undefined8 *)(uVar1 + 0xf0 + lVar7) = 0;
      lVar7 = lVar7 + 0x200;
    } while ((ulonglong)uVar5 * 0x200 != lVar7);
  }
  if (uVar1 == 0) {
    return;
  }
  if (uVar1 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar3;
      plVar6 = plVar3;
    }
    cVar4 = (**(code **)(*plVar6 + 200))(plVar6,uVar1);
    if (cVar4 != '\0') {
      if (uVar1 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar1 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar1))
       && ((uVar1 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar1)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar4 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar1);
        if (cVar4 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar1);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

