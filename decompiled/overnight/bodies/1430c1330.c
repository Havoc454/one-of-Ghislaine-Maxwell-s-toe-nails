/* 1430c1330 | Ghidra decompilation */

void FUN_1430c1330(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 uStack_2c;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  puVar2 = *(uint **)(param_1 + 0xb50);
  uVar4 = (ulonglong)((~*puVar2 & 1) * 0x140);
  *(undefined1 *)((longlong)puVar2 + uVar4 + 0x138) = 1;
  FUN_1403c60d0(&uStack_2c,uVar1,0xc2980742);
  *(undefined4 *)((longlong)puVar2 + uVar4 + 0x13c) = uStack_2c;
  uVar3 = FUN_1403c67d0(uVar1,0x3b40eef5);
  puVar2 = *(uint **)(param_1 + 0xb50);
  uVar4 = (ulonglong)((~*puVar2 & 1) * 0x140);
  lVar5 = 0;
  if (*(char *)((longlong)puVar2 + uVar4 + 0x138) != '\0') {
    lVar5 = (longlong)puVar2 + uVar4 + 0x13c;
  }
  *(undefined1 *)(lVar5 + 4) = uVar3;
  uVar3 = FUN_1403c67d0(uVar1,0x2a3efc86);
  *(undefined1 *)(lVar5 + 5) = uVar3;
  return;
}

