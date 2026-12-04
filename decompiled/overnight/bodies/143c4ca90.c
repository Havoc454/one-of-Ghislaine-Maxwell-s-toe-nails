/* 143c4ca90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143c4ca90(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  uint uVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *unaff_RBX;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  uVar2 = *(uint *)(param_2 + 0x1c);
  if (0 < (int)uVar2) {
    uVar10 = 0;
    do {
      lVar7 = *(longlong *)(param_2 + 0x20 + uVar10 * 8);
      if (lVar7 != 0) {
        FUN_1401a1250(lVar7);
        lVar6 = lRam00000001492d8318;
        FUN_14551cc70(lRam00000001492d8318,lVar7);
        if (*(longlong *)(lVar6 + 0x18) != 0) {
          FUN_140189080(lVar6,lVar7);
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar2 != uVar10);
  }
  *(undefined8 *)(param_2 + 0x18) = 0x20;
  lVar7 = *(longlong *)(param_2 + 8);
  if ((ulonglong)*(ushort *)(param_2 + 0x12) != 0) {
    lVar9 = (ulonglong)*(ushort *)(param_2 + 0x12) * 0x38;
    lVar6 = lVar7;
    do {
      FUN_14169b4c0(lVar6);
      lVar6 = lVar6 + 0x38;
      lVar9 = lVar9 + -0x38;
    } while (lVar9 != 0);
  }
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_1410bc7f0(param_2 + 0xc60);
  FUN_1410bc7f0(param_2 + 0xba0);
  FUN_1410bc7f0(param_2 + 0xae0);
  FUN_1410bc7f0(param_2 + 0xa20);
  FUN_1410bc7f0(param_2 + 0x960);
  FUN_1410bc7f0(param_2 + 0x8a0);
  FUN_1410bc7f0(param_2 + 0x7e0);
  FUN_1410bc7f0(param_2 + 0x720);
  FUN_1410bc7f0(param_2 + 0x660);
  FUN_1410bc7f0(param_2 + 0x5a0);
  FUN_1410bc7f0(param_2 + 0x4e0);
  FUN_1410bc7f0(param_2 + 0x420);
  FUN_1410bc7f0(param_2 + 0x360);
  FUN_1410bc7f0(param_2 + 0x2a0);
  FUN_1410bc7f0(param_2 + 0x1e0);
  FUN_1410bc7f0(param_2 + 0x120);
  *(undefined8 *)(param_2 + 0x18) = 0x20;
  uVar1 = *(ushort *)(param_2 + 0x12);
  if ((ulonglong)uVar1 != 0) {
    uVar10 = *(ulonglong *)(param_2 + 8);
    lVar7 = 0;
    do {
      FUN_14169b4c0(uVar10 + lVar7);
      lVar7 = lVar7 + 0x38;
    } while ((ulonglong)uVar1 * 0x38 != lVar7);
    if (uVar10 != 0) {
      if (uVar10 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = plRam000000014aad45b0;
        lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar8 = *(longlong **)(lVar7 + 0x13a8);
        if (plVar8 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar7 + 0x13a8) = plVar4;
          plVar8 = plVar4;
        }
        cVar5 = (**(code **)(*plVar8 + 200))(plVar8,uVar10);
        if (cVar5 != '\0') {
          if (uVar10 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar8 + 0x10))();
          return;
        }
        if (((uVar10 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar10)) &&
           ((uVar10 < uRam0000000149e1dad0 ||
            (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar10)))) {
          FUN_14005a140(auStack_a8 + 0x80);
          for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
            cVar5 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar10);
            if (cVar5 != '\0') {
              FUN_14005a120(auStack_a8 + 0x80);
              if (unaff_RBX != (longlong *)0x0) {
                FUN_140093420(unaff_RBX,uVar10);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (unaff_RBX == unaff_RDI) break;
          }
          FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      return;
    }
  }
  return;
}

