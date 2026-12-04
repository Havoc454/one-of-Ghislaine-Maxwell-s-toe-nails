/* 14044b4e0 | Ghidra decompilation */

void FUN_14044b4e0(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  char cVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 uStack_3c;
  
  if (param_2 == 0) {
    return;
  }
  uStack_3c = 0;
  lVar4 = FUN_144e6ea40(*(undefined4 *)(*param_1 + 0x9c));
  if (lVar4 == 0) {
    iVar7 = *(int *)(param_3 + 0x14);
    lVar4 = *(longlong *)(param_3 + 0x2130);
    cVar2 = '\0';
  }
  else {
    uVar5 = AddressAt_40_144e6e9f0(lVar4);
    iVar7 = *(int *)(param_3 + 0x14);
    if (iVar7 == 0) {
      uVar6 = 0xca5c597a;
code_r0x00014044b54c:
      cVar2 = FUN_14027f120(uVar5,uVar6,&uStack_3c);
      if (cVar2 != '\0') goto code_r0x00014044b5d9;
    }
    else if (iVar7 == 1) {
      uVar6 = 0xaf770754;
      goto code_r0x00014044b54c;
    }
    lVar4 = *(longlong *)(param_3 + 0x2130);
    uVar3 = FUN_1402648b0(uVar5,0xc303d231);
    lVar1 = *(longlong *)(param_3 + 0x2340);
    if (lVar1 == 0) {
      cVar2 = '\0';
    }
    else {
      cVar2 = FUN_14044b670(*(undefined8 *)(lVar1 + 400),*(undefined2 *)(lVar1 + 0x198),uVar3,
                            &uStack_3c);
    }
    lVar1 = *(longlong *)(param_3 + 9000);
    if (lVar1 != 0 && cVar2 == '\0') {
      cVar2 = FUN_14044b670(*(undefined8 *)(lVar1 + 400),*(undefined2 *)(lVar1 + 0x198),uVar3,
                            &uStack_3c);
    }
  }
  if ((lVar4 != 0) && (cVar2 == '\0')) {
    FUN_14044b640(*(undefined8 *)(lVar4 + 0x238),*(undefined2 *)(lVar4 + 0x240),iVar7,&uStack_3c);
  }
code_r0x00014044b5d9:
  FUN_145033ea0(param_2,&uStack_3c);
  return;
}

