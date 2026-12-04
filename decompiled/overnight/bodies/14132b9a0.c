/* 14132b9a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14132b9b0(longlong param_1)

{
  longlong *plVar1;
  undefined1 *puVar2;
  uint uVar3;
  longlong *plVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong unaff_GS_OFFSET;
  ulonglong in_stack_ffffffffffffff28;
  uint in_stack_ffffffffffffff30;
  code *apcStack_90 [10];
  
  if ((*(byte *)(((longlong)iRam0000000148527a90 ^ 1U) * 0x3360 + 0x1484e2b70) & 1) != 0) {
    cVar5 = FUN_144fd1a30(*(undefined4 *)(_DAT_148fdc570 + 8),
                          *(undefined8 *)(_DAT_148fdc570 + 0x248));
    if (cVar5 != '\0') {
      lVar8 = JumpTo_14525bff0_140a6e470();
      if (lVar8 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = *(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar1 = (longlong *)(*plVar4 + 0x12a8);
        FUN_140369a50(*plVar1,0x36);
        if (*(char *)(plVar4[__tls_index] + 8) == '\0') {
          FUN_1455db994();
        }
        apcStack_90[0] = (code *)0x0;
        FUN_1450a5da0(*plVar1,0,apcStack_90,lVar8,1,1,in_stack_ffffffffffffff28 & 0xffffffffffffff00
                      ,in_stack_ffffffffffffff30 & 0xffffff00);
        uVar6 = *(undefined4 *)(lRam000000014a02cf00 + 0xc);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        FUN_1450cc410(*plVar1,uVar6);
        uVar6 = FUN_1400c4de0(0);
        uVar11 = *(uint *)(param_1 + 0x49ec);
        if ((int)*(uint *)(param_1 + 0x49e8) < (int)*(uint *)(param_1 + 0x49ec)) {
          uVar11 = *(uint *)(param_1 + 0x49e8);
        }
        if (uVar11 != 0) {
          plVar4 = *(longlong **)(unaff_GS_OFFSET + 0x58);
          lVar8 = *plVar4;
          uVar10 = 4;
          if ((int)uVar11 < 4) {
            uVar10 = uVar11;
          }
          FUN_14050f5e0(param_1 + 0x2c60);
          FUN_140537400(param_1,0);
          lVar9 = (longlong)iRam000000014a210d14;
          uVar3 = *(uint *)(param_1 + 0xc);
          uVar7 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x16);
          FUN_144ff4a70(apcStack_90);
          apcStack_90[0] = FUN_143295b30;
          if (*(char *)(plVar4[__tls_index] + 8) == '\0') {
            FUN_1455db994();
          }
          puVar2 = (undefined1 *)(lVar8 + 0xa01);
          JumpTo_1404d5880_1452d22e0(*plVar1,6);
          FUN_144ff4760(*(longlong *)(lVar9 * 0x548 + 0x1497e0068 + (ulonglong)uVar3 * 0x18) + 0x270
                        ,0,2,uVar7,1,0,apcStack_90,0);
          FUN_144ff4760(*(longlong *)(lVar9 * 0x548 + 0x1497e0068 + (ulonglong)uVar3 * 0x18) + 0x240
                        ,0,2,uVar7,1,0,apcStack_90,0);
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          JumpTo_144fa7ad0_144fa7ab0(*plVar1);
          *puVar2 = 0;
          FUN_14200dd90();
          if (1 < uVar10) {
            FUN_14050f5e0(param_1 + 0x33c0);
            FUN_140537400(param_1,1);
            lVar8 = (longlong)iRam000000014a210d14;
            uVar3 = *(uint *)(param_1 + 0xc);
            uVar7 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x16);
            FUN_144ff4a70(apcStack_90);
            apcStack_90[0] = FUN_143295b30;
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              FUN_1455db994();
            }
            JumpTo_1404d5880_1452d22e0(*plVar1,6);
            FUN_144ff4760(*(longlong *)(lVar8 * 0x548 + 0x1497e0068 + (ulonglong)uVar3 * 0x18) +
                          0x6c0,0,2,uVar7,1,1,apcStack_90,0);
            FUN_144ff4760(*(longlong *)(lVar8 * 0x548 + 0x1497e0068 + (ulonglong)uVar3 * 0x18) +
                          0x690,0,2,uVar7,1,1,apcStack_90,0);
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              FUN_1455db994();
            }
            JumpTo_144fa7ad0_144fa7ab0(*plVar1);
            *puVar2 = 0;
            FUN_14200dd90();
            if (uVar11 != 2) {
              FUN_14050f5e0(param_1 + 0x3b20);
              FUN_140537400(param_1,2);
              lVar8 = (longlong)iRam000000014a210d14;
              uVar3 = *(uint *)(param_1 + 0xc);
              uVar7 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x16);
              FUN_144ff4a70(apcStack_90);
              apcStack_90[0] = FUN_143295b30;
              if (*(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8) == '\0') {
                FUN_1455db994();
              }
              JumpTo_1404d5880_1452d22e0(*plVar1,6);
              FUN_144ff4760(*(longlong *)(lVar8 * 0x548 + 0x1497e0068 + (ulonglong)uVar3 * 0x18) +
                            0xb10,0,2,uVar7,1,2,apcStack_90,0);
              FUN_144ff4760(*(longlong *)(lVar8 * 0x548 + 0x1497e0068 + (ulonglong)uVar3 * 0x18) +
                            0xae0,0,2,uVar7,1,2,apcStack_90,0);
              if (*(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8) == '\0') {
                FUN_1455db994();
              }
              JumpTo_144fa7ad0_144fa7ab0(*plVar1);
              *puVar2 = 0;
              FUN_14200dd90();
              if (uVar11 != 3) {
                lVar8 = param_1 + 0x4280;
                uVar12 = 3;
                uVar11 = 0x51;
                do {
                  FUN_14050f5e0(lVar8);
                  FUN_140537400(param_1,uVar12 & 0xffffffff);
                  uVar3 = *(uint *)(param_1 + 0xc);
                  lVar9 = (longlong)iRam000000014a210d14;
                  uVar7 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x16);
                  FUN_144ff4a70(apcStack_90);
                  apcStack_90[0] = FUN_143295b30;
                  cVar5 = FUN_140688e10();
                  if (cVar5 != '\0') {
                    *puVar2 = 1;
                  }
                  if (*(char *)(*(longlong *)
                                 (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8
                                 ) + 8) == '\0') {
                    FUN_1455db994();
                  }
                  JumpTo_1404d5880_1452d22e0(*plVar1,6);
                  FUN_144ff4760((ulonglong)(uVar11 + 1) * 0x30 +
                                *(longlong *)(lVar9 * 0x548 + 0x1497e0068 + (ulonglong)uVar3 * 0x18)
                                ,0,2,uVar7,1,(int)uVar12,apcStack_90,0);
                  FUN_144ff4760((ulonglong)uVar11 * 0x30 +
                                *(longlong *)(lVar9 * 0x548 + 0x1497e0068 + (ulonglong)uVar3 * 0x18)
                                ,0,2,uVar7,1,(int)uVar12,apcStack_90,0);
                  if (*(char *)(*(longlong *)
                                 (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8
                                 ) + 8) == '\0') {
                    FUN_1455db994();
                  }
                  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
                  *puVar2 = 0;
                  FUN_14200dd90();
                  uVar12 = uVar12 + 1;
                  uVar11 = uVar11 + 0x17;
                  lVar8 = lVar8 + 0x760;
                } while (uVar10 + (uVar10 == 0) != uVar12);
              }
            }
          }
        }
        FUN_144f5da20(uVar6);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        if (*(char *)(*plVar1 + 0x1237c) == '\x01') {
          *(undefined1 *)(*plVar1 + 0x1237c) = 0;
        }
      }
    }
  }
  return;
}

