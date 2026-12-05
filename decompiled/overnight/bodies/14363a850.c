/* 14363a850 | Ghidra decompilation */

undefined8 FUN_14363a850(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  GameString16 aGStack_848 [128];
  
  lVar2 = *param_1;
  lVar9 = *(longlong *)(lVar2 + 0x20);
  do {
    uVar1 = *(uint *)(lVar9 + 0xc);
    if ((ulonglong)uVar1 != 0) {
      lVar3 = *(longlong *)(lVar9 + 0x10);
      lVar10 = 0;
      do {
        puVar4 = *(undefined8 **)(lVar3 + lVar10);
        if ((puVar4 != (undefined8 *)0x0) &&
           (cVar7 = (**(code **)*puVar4)(puVar4,0x2b7323f8), cVar7 != '\0')) {
          plVar5 = *(longlong **)(lVar2 + 0x118);
          cVar7 = (**(code **)(*plVar5 + 0x28))(plVar5,0xacbda95a);
          uVar8 = 1;
          if ((cVar7 == '\0') || ((plVar5[0x16] == 0 || (*(longlong *)(plVar5[0x16] + 0x18) == 0))))
          goto code_r0x00014363a95a;
          lVar9 = *(longlong *)(lVar2 + 0x20);
          goto code_r0x00014363a8f2;
        }
        lVar10 = lVar10 + 8;
      } while ((ulonglong)uVar1 * 8 != lVar10);
    }
    lVar9 = *(longlong *)(lVar9 + 0x28);
  } while (lVar9 != 0);
  goto code_r0x00014363a98c;
code_r0x00014363a8f2:
  do {
    uVar1 = *(uint *)(lVar9 + 0xc);
    if ((ulonglong)uVar1 != 0) {
      lVar3 = *(longlong *)(lVar9 + 0x10);
      lVar10 = 0;
      do {
        puVar6 = *(undefined8 **)(lVar3 + lVar10);
        if ((puVar6 != (undefined8 *)0x0) &&
           (cVar7 = (**(code **)*puVar6)(puVar6,0x24e7293a), cVar7 != '\0')) {
          uVar8 = JumpTo_144e6e530_14519fae0(*(undefined8 *)(plVar5[0x16] + 0x18),puVar6[4]);
          goto code_r0x00014363a95a;
        }
        lVar10 = lVar10 + 8;
      } while ((ulonglong)uVar1 * 8 != lVar10);
    }
    lVar9 = *(longlong *)(lVar9 + 0x28);
    uVar8 = 0;
  } while (lVar9 != 0);
code_r0x00014363a95a:
  FUN_1436380b0(puVar4,lVar2,uVar8);
  cVar7 = FUN_143636e30(*(undefined4 *)(puVar4 + 4),puVar4[5]);
  if (cVar7 != '\0') {
    return 1;
  }
code_r0x00014363a98c:
  FUN_1408e1e20(lVar2);
  cVar7 = FUN_140212f40();
  if (cVar7 != '\0') {
    if (*(longlong *)(lVar2 + 0x120) == 0) {
      return 1;
    }
    lVar9 = FUN_141bb1210(*(undefined8 *)(lVar2 + 0x20));
    if (lVar9 != 0) {
      InitializeGameStringFromBytes(aGStack_848 + 0x82,(char *)0x0,0);
      cVar7 = (**(code **)(**(longlong **)(lVar2 + 0x120) + 0x20))
                        (*(longlong **)(lVar2 + 0x120),lVar9);
      if (cVar7 != '\0') {
        *(undefined1 *)(*(longlong *)(lVar2 + 0x120) + 0x10) = 1;
        ReleaseGameString(aGStack_848 + 0x82);
        return 1;
      }
      ReleaseGameString(aGStack_848 + 0x82);
    }
  }
  return 0;
}

