/* 1430c1260 | Ghidra decompilation */

void FUN_1430c1260(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  char cVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  cVar3 = FUN_14527f5c0(*(undefined8 *)(param_1 + 0x10),0,0,1);
  if (cVar3 != '\0') {
    *(undefined1 *)
     ((longlong)*(uint **)(param_1 + 0xb50) +
     (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0xe0) = 1;
    FUN_1431a9e10(uVar1,&uStack_38);
    puVar2 = *(uint **)(param_1 + 0xb50);
    uVar5 = (ulonglong)((~*puVar2 & 1) * 0x140);
    lVar6 = (longlong)puVar2 + uVar5 + 0xf0;
    if (*(char *)((longlong)puVar2 + uVar5 + 0xe0) == '\0') {
      lVar6 = 0;
    }
    *(undefined4 *)(lVar6 + 0x10) = uStack_38;
    FUN_1431aa020(uVar1,&uStack_38);
    puVar2 = *(uint **)(param_1 + 0xb50);
    uVar5 = (ulonglong)((~*puVar2 & 1) * 0x140);
    puVar7 = (undefined8 *)((longlong)puVar2 + uVar5 + 0xf0);
    if (*(char *)((longlong)puVar2 + uVar5 + 0xe0) == '\0') {
      puVar7 = (undefined8 *)0x0;
    }
    *puVar7 = CONCAT44(uStack_34,uStack_38);
    puVar7[1] = uStack_30;
    uVar4 = FUN_1431aa130(uVar1);
    puVar2 = *(uint **)(param_1 + 0xb50);
    uVar5 = (ulonglong)((~*puVar2 & 1) * 0x140);
    lVar6 = (longlong)puVar2 + uVar5 + 0xf0;
    if (*(char *)((longlong)puVar2 + uVar5 + 0xe0) == '\0') {
      lVar6 = 0;
    }
    *(undefined1 *)(lVar6 + 0x14) = uVar4;
  }
  return;
}

