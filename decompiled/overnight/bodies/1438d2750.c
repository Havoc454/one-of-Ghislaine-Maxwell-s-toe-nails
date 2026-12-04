/* 1438d2750 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1438d45e0(void)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char cVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *unaff_RBX;
  longlong *plVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  FUN_141f652b0(uRam00000001499759f0,uRam00000001499759fa);
  FUN_141f652b0(uRam00000001499759d8,uRam00000001499759e2);
  FUN_141f652b0(uRam00000001499759c0,uRam00000001499759ca);
  FUN_141f652b0(uRam00000001499759a0,uRam00000001499759aa);
  FUN_141f652b0(uRam0000000149975980,uRam000000014997598a);
  FUN_141f652b0(uRam0000000149975960,uRam000000014997596a);
  FUN_141f652b0(uRam0000000149975940,uRam000000014997594a);
  FUN_141f652b0(uRam0000000149975920,uRam000000014997592a);
  FUN_141f652b0(uRam0000000149975900,uRam000000014997590a);
  FUN_141f652b0(uRam00000001499758e0,uRam00000001499758ea);
  FUN_141f652b0(uRam00000001499758c0,uRam00000001499758ca);
  FUN_141f652b0(uRam00000001499758a0,uRam00000001499758aa);
  FUN_141f652b0(uRam0000000149975880,uRam000000014997588a);
  FUN_141f652b0(uRam0000000149975860,uRam000000014997586a);
  FUN_141f652b0(uRam0000000149975840,uRam000000014997584a);
  FUN_141f652b0(uRam0000000149975820,uRam000000014997582a);
  FUN_141f652b0(uRam0000000149975800,uRam000000014997580a);
  FUN_141f652b0(uRam00000001499757e0,uRam00000001499757ea);
  FUN_141f652b0(uRam00000001499757c0,uRam00000001499757ca);
  FUN_141f652b0(uRam00000001499757a0,uRam00000001499757aa);
  FUN_141f652b0(uRam0000000149975780,uRam000000014997578a);
  FUN_141f652b0(uRam0000000149975760,uRam000000014997576a);
  FUN_141f652b0(uRam0000000149975740,uRam000000014997574a);
  FUN_141f652b0(uRam0000000149975720,uRam000000014997572a);
  FUN_141f652b0(uRam0000000149975700,uRam000000014997570a);
  FUN_141f652b0(uRam00000001499756e0,uRam00000001499756ea);
  FUN_141f652b0(uRam00000001499756c0,uRam00000001499756ca);
  FUN_141f652b0(uRam00000001499756a0,uRam00000001499756aa);
  FUN_141f652b0(uRam0000000149975680,uRam000000014997568a);
  FUN_141f652b0(uRam0000000149975660,uRam000000014997566a);
  FUN_141f652b0(uRam0000000149975640,uRam000000014997564a);
  FUN_141f652b0(uRam0000000149975620,uRam000000014997562a);
  FUN_141f652b0(uRam0000000149975600,uRam000000014997560a);
  FUN_141f652b0(uRam00000001499755e0,uRam00000001499755ea);
  FUN_141f652b0(uRam00000001499755c0,uRam00000001499755ca);
  FUN_141f652b0(uRam00000001499755a0,uRam00000001499755aa);
  FUN_141f652b0(uRam0000000149975580,uRam000000014997558a);
  FUN_141f652b0(uRam0000000149975560,uRam000000014997556a);
  FUN_141f652b0(uRam0000000149975540,uRam000000014997554a);
  FUN_141f652b0(uRam0000000149975520,uRam000000014997552a);
  FUN_141f652b0(uRam0000000149975500,uRam000000014997550a);
  FUN_141f652b0(uRam00000001499754e0,uRam00000001499754ea);
  FUN_141f652b0(uRam00000001499754c0,uRam00000001499754ca);
  FUN_141f652b0(uRam00000001499754a0,uRam00000001499754aa);
  FUN_141f652b0(uRam0000000149975480,uRam000000014997548a);
  FUN_141f652b0(uRam0000000149975460,uRam000000014997546a);
  FUN_141f652b0(uRam0000000149975440,uRam000000014997544a);
  FUN_141f652b0(uRam0000000149975420,uRam000000014997542a);
  FUN_141f652b0(uRam0000000149975400,uRam000000014997540a);
  FUN_141f652b0(uRam00000001499753e0,uRam00000001499753ea);
  uVar3 = uRam00000001499753c0;
  uVar6 = (ulonglong)uRam00000001499753ca;
  if (uRam00000001499753ca != 0) {
    lVar1 = uRam00000001499753c0 + 0xf;
    lVar7 = 0;
    do {
      pcVar2 = *(code **)(uVar3 + 0xa0 + lVar7);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(lVar1 + lVar7 & 0xfffffffffffffff0);
      }
      lVar7 = lVar7 + 0xa8;
    } while (uVar6 * 0xa8 != lVar7);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = plRam000000014aad45b0;
        lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar8 = *(longlong **)(lVar1 + 0x13a8);
        if (plVar8 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar1 + 0x13a8) = plVar4;
          plVar8 = plVar4;
        }
        cVar5 = (**(code **)(*plVar8 + 200))(plVar8,uVar3);
        if (cVar5 != '\0') {
          if (uVar3 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar8 + 0x10))();
          return;
        }
        if (((uVar3 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3)) &&
           ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3))
           )) {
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
            cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
            plVar8 = plStack_28;
            if (cVar5 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar8 != (longlong *)0x0) {
                FUN_140093420(plVar8,uVar3);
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
  }
  return;
}

