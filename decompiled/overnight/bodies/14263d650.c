/* 14263d650 | Ghidra decompilation */

undefined1 FUN_14263d650(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  ulonglong uVar8;
  undefined8 unaff_RBP;
  int iStack_38;
  undefined4 uStack_34;
  
  plVar2 = (longlong *)*param_1;
  cVar3 = FUN_14512a480(CONCAT71((int7)((ulonglong)plVar2 >> 8),1));
  if (cVar3 == '\0') goto code_r0x000141d0d0f6;
  cVar3 = (char)plVar2[2];
  uVar8 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),cVar3);
  cVar4 = FUN_144da4370(*(undefined2 *)(param_2 + 0x11c));
  if (cVar4 == '\0') {
    if (cVar3 == '\0') {
      plVar1 = plVar2 + 8;
      FUN_141288090(plVar1);
      uVar5 = (**(code **)(*plVar2 + 0x18))(plVar2);
      *(char *)(plVar2 + 2) = (char)uVar5;
      if ((char)uVar5 == '\x01') {
        piVar7 = (int *)((longlong)plVar2 + 0x3c);
        (**(code **)(*plVar2 + 0x40))(plVar2,&iStack_38);
        cVar4 = FUN_143ecb280(iStack_38 + -0x1c503a43,piVar7);
        if (cVar4 == '\0') {
          FUN_143ecb280(0x6854c268,piVar7);
        }
        FUN_145f05600(plVar1);
        FUN_1413d7480(plVar1,*piVar7);
        goto code_r0x000141d0d1a5;
      }
code_r0x000141d0d065:
      piVar7 = (int *)(ulonglong)uVar5;
    }
    else {
      piVar7 = (int *)(uVar8 & 0xffffffff);
      if (cVar3 == '\x01') {
        uVar5 = (**(code **)(*plVar2 + 0x20))(plVar2);
        *(char *)(plVar2 + 2) = (char)uVar5;
        if ((char)uVar5 != '\x01') goto code_r0x000141d0d065;
        cVar4 = FUN_1450496f0((int)plVar2[8],*(undefined4 *)((longlong)plVar2 + 0x4c));
        if (cVar4 != '\0') {
          uVar5 = (**(code **)(*plVar2 + 0x28))(plVar2);
          *(char *)(plVar2 + 2) = (char)uVar5;
          if ((char)uVar5 != '\x03') goto code_r0x000141d0d065;
          FUN_1457d1ec0(0x1468bed10,4,0x4e,0xc1d5e46a);
          if ((int)plVar2[5] == 0) {
            uVar6 = FUN_14263d6f0(*(undefined1 *)((longlong)plVar2 + 0x1c));
            FUN_14263d700(plVar2,uVar6);
          }
          piVar7 = &iStack_38;
          (**(code **)(*plVar2 + 8))(plVar2,piVar7);
          cVar4 = FUN_143dd8df0(iStack_38);
          if (cVar4 != '\0') {
            FUN_141d106a0(iStack_38,0);
          }
        }
code_r0x000141d0d1a5:
        piVar7 = (int *)CONCAT71((int7)((ulonglong)piVar7 >> 8),(char)plVar2[2]);
      }
    }
    if ((char)piVar7 == '\x04') goto code_r0x000141d0d06c;
  }
  else {
    *(undefined1 *)(plVar2 + 2) = 4;
code_r0x000141d0d06c:
    (**(code **)(*plVar2 + 8))(plVar2,&iStack_38);
    cVar4 = FUN_143dd8df0(iStack_38);
    if (cVar4 != '\0') {
      FUN_141d106a0(iStack_38,0);
    }
    piVar7 = (int *)CONCAT71((int7)((ulonglong)&iStack_38 >> 8),3);
    *(undefined1 *)(plVar2 + 2) = 3;
  }
  if (cVar3 != (char)piVar7) {
    cVar3 = FUN_14263d750(plVar2);
    uVar8 = (ulonglong)piVar7 & 0xffffffff;
    if (cVar3 != '\0') {
      cVar3 = FUN_144da4370(*(undefined2 *)(param_2 + 0x11c));
      if (cVar3 == '\0') {
        FUN_1457d1ec0(0x1468bed10,4,0x8c,0x747789a);
        if ((char)plVar2[4] == '\0') {
          uVar8 = CONCAT71((int7)((ulonglong)piVar7 >> 8),*(undefined1 *)((longlong)plVar2 + 0x1d));
          FUN_14263d770(uVar8 & 0xffffffff,&iStack_38);
          FUN_14263d790(uVar8 & 0xffffffff,&uStack_34);
          FUN_14263d7b0(plVar2,uStack_34,&iStack_38);
        }
      }
      uVar8 = (ulonglong)*(byte *)(plVar2 + 2);
    }
  }
  if ((char)uVar8 == '\x02') {
    (**(code **)(*plVar2 + 8))(plVar2,&iStack_38);
    cVar3 = FUN_143dd8df0(iStack_38);
    if (cVar3 != '\0') {
      FUN_141d106a0(iStack_38,1);
    }
  }
  FUN_140c02020(plVar2 + 8);
code_r0x000141d0d0f6:
  return (char)plVar2[2];
}

