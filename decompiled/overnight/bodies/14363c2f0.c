/* 14363c2f0 | Ghidra decompilation */

undefined8 FUN_14363c2f0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  GameString16 aGStack_840 [128];
  
  lVar2 = *param_1;
  lVar10 = *(longlong *)(lVar2 + 0x20);
  do {
    uVar1 = *(uint *)(lVar10 + 0xc);
    if ((ulonglong)uVar1 != 0) {
      lVar3 = *(longlong *)(lVar10 + 0x10);
      lVar11 = 0;
      do {
        puVar4 = *(undefined8 **)(lVar3 + lVar11);
        if ((puVar4 != (undefined8 *)0x0) &&
           (cVar7 = (**(code **)*puVar4)(puVar4,0x2b7323f8), cVar7 != '\0')) {
          plVar5 = *(longlong **)(lVar2 + 0x140);
          cVar7 = (**(code **)(*plVar5 + 0x28))(plVar5,0xacbda95a);
          uVar8 = 1;
          if ((cVar7 == '\0') || ((plVar5[0x16] == 0 || (*(longlong *)(plVar5[0x16] + 0x18) == 0))))
          goto code_r0x00014363c3fa;
          lVar10 = *(longlong *)(lVar2 + 0x20);
          goto code_r0x00014363c392;
        }
        lVar11 = lVar11 + 8;
      } while ((ulonglong)uVar1 * 8 != lVar11);
    }
    lVar10 = *(longlong *)(lVar10 + 0x28);
  } while (lVar10 != 0);
  goto code_r0x00014363c42c;
code_r0x00014363c392:
  do {
    uVar1 = *(uint *)(lVar10 + 0xc);
    if ((ulonglong)uVar1 != 0) {
      lVar3 = *(longlong *)(lVar10 + 0x10);
      lVar11 = 0;
      do {
        puVar6 = *(undefined8 **)(lVar3 + lVar11);
        if ((puVar6 != (undefined8 *)0x0) &&
           (cVar7 = (**(code **)*puVar6)(puVar6,0x24e7293a), cVar7 != '\0')) {
          uVar8 = JumpTo_144e6e530_14519fae0(*(undefined8 *)(plVar5[0x16] + 0x18),puVar6[4]);
          goto code_r0x00014363c3fa;
        }
        lVar11 = lVar11 + 8;
      } while ((ulonglong)uVar1 * 8 != lVar11);
    }
    lVar10 = *(longlong *)(lVar10 + 0x28);
    uVar8 = 0;
  } while (lVar10 != 0);
code_r0x00014363c3fa:
  FUN_1436380b0(puVar4,lVar2,uVar8);
  cVar7 = FUN_143636e30(*(undefined4 *)(puVar4 + 4),puVar4[5]);
  if (cVar7 != '\0') {
    return 1;
  }
code_r0x00014363c42c:
  FUN_1408e1b50(lVar2,param_1 + 1);
  cVar7 = FUN_1402d6a50();
  if (cVar7 == '\0') {
code_r0x00014363b81b:
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
    if (*(longlong *)(lVar2 + 0x148) != 0) {
      lVar10 = *(longlong *)(lVar2 + 0x20);
      do {
        uVar1 = *(uint *)(lVar10 + 0xc);
        if ((ulonglong)uVar1 != 0) {
          lVar3 = *(longlong *)(lVar10 + 0x10);
          lVar11 = 0;
          do {
            puVar4 = *(undefined8 **)(lVar3 + lVar11);
            if ((puVar4 != (undefined8 *)0x0) &&
               (cVar7 = (**(code **)*puVar4)(puVar4), cVar7 != '\0')) {
              InitializeGameStringFromBytes(aGStack_840 + 0x80,(char *)0x0,0);
              cVar7 = (**(code **)(**(longlong **)(lVar2 + 0x148) + 0x20))
                                (*(longlong **)(lVar2 + 0x148),puVar4);
              if (cVar7 != '\0') {
                *(undefined1 *)(*(longlong *)(lVar2 + 0x148) + 0x10) = 1;
                ReleaseGameString(aGStack_840 + 0x80);
                return 1;
              }
              ReleaseGameString(aGStack_840 + 0x80);
              goto code_r0x00014363b81b;
            }
            lVar11 = lVar11 + 8;
          } while ((ulonglong)uVar1 * 8 != lVar11);
        }
        lVar10 = *(longlong *)(lVar10 + 0x28);
        uVar9 = 0;
      } while (lVar10 != 0);
    }
  }
  return uVar9;
}

