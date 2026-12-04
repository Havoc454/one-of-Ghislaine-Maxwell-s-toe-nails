/* 142cb85f0 | Ghidra decompilation */

undefined8 FUN_142cb85f0(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  undefined1 auStack_40 [16];
  
  plVar3 = (longlong *)*param_1;
  if ((*(uint *)(param_2 + 0xe8) & 0x380000) == 0x180000) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x9c);
  cVar4 = FUN_144e59120(uVar1);
  if (cVar4 != '\0') {
    return 0;
  }
  lVar6 = FUN_144da10f0(uVar1);
  if (lVar6 == 0) {
    return 0;
  }
  FUN_144f92f10(auStack_40,param_2);
  lVar7 = FUN_145042180(auStack_40);
  if (lVar7 == 0) {
code_r0x000141bc1dae:
    FUN_1450422a0(auStack_40);
    plVar2 = *(longlong **)(*(longlong *)(lVar6 + 0x660) + 0x20);
    if (((((plVar2 != (longlong *)0x0) &&
          (cVar4 = (**(code **)(*plVar2 + 0x178))(plVar2), cVar4 != '\0')) &&
         ((*(uint *)(plVar2 + 0x1a) & 0x7ff) == 0xf0)) &&
        ((cVar4 = FUN_145407060(param_2), cVar4 == '\0' &&
         (((lVar7 = FUN_144dd7540(*(undefined4 *)(param_2 + 0x9c)), lVar7 == 0 ||
           ((*(longlong *)(lVar7 + 0x898) == 0 && (cVar4 = FUN_1450b04f0(lVar7), cVar4 == '\0'))))
          && (cVar4 = FUN_141bc1f10(param_2), cVar4 == '\0')))))) &&
       (((lVar7 = FUN_144f3ea40(*(undefined8 *)(lVar6 + 0x650),0x7b), lVar7 != 0 &&
         (1.0 <= *(float *)(lVar7 + 0xd4))) &&
        ((cVar4 = FUN_1458ab4c0(*(undefined4 *)(lVar7 + 0xd0),*(undefined4 *)(lVar7 + 0x6d0)),
         cVar4 == '\0' &&
         (((iVar5 = FUN_144e92640(lVar6 + 0x120,0x1de), iVar5 == -1 &&
           (cVar4 = FUN_141529330(*(undefined8 *)(lVar7 + 0x20),*(undefined4 *)(lVar7 + 0x68)),
           cVar4 == '\0')) && (plVar2[0x40] != 0)))))))) {
      uVar8 = (**(code **)(*plVar3 + 200))(plVar3,param_2);
      return uVar8;
    }
  }
  else {
    iVar5 = *(int *)(lVar7 + 0xc);
    uVar8 = *(undefined8 *)(lVar7 + 0x10);
    lVar7 = FUN_144f92f40(iVar5,uVar8,*(undefined4 *)(lVar7 + 0x1c));
    if (lVar7 == param_2) {
      if (iVar5 != 0) {
        iVar9 = 0;
        do {
          lVar7 = FUN_144f92f40(iVar5,uVar8,iVar9);
          if ((lVar7 == 0) || (cVar4 = FUN_144e72540(*(undefined4 *)(lVar7 + 0x9c)), cVar4 != '\0'))
          goto code_r0x000141bc1d4b;
          iVar9 = iVar9 + 1;
        } while (iVar5 != iVar9);
      }
      lVar7 = FUN_144f3ea40(*(undefined8 *)(lVar6 + 0x650),0xdf);
      if ((lVar7 == 0) || ((*(uint *)(lVar7 + 0xd0) & 0x1fc0000) != 0xc0000))
      goto code_r0x000141bc1dae;
    }
code_r0x000141bc1d4b:
    FUN_1450422a0(auStack_40);
  }
  return 0;
}

