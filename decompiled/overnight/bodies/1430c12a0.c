/* 1430c12a0 | Ghidra decompilation */

void FUN_1430c12a0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined1 *)
   ((longlong)*(uint **)(param_1 + 0xb50) +
   (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x30) = 1;
  FUN_141c541f0(param_1,&uStack_2c,uVar1,0x42dd8b85);
  puVar3 = (undefined4 *)
           ((longlong)*(uint **)(param_1 + 0xb50) +
           (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x34);
  if (*(char *)(puVar3 + -1) == '\0') {
    puVar3 = (undefined4 *)0x0;
  }
  *puVar3 = uStack_2c;
  uVar2 = FUN_1403c67d0(uVar1,0xbf5fff3);
  lVar4 = (longlong)*(uint **)(param_1 + 0xb50) +
          (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x34;
  if (*(char *)(lVar4 + -4) == '\0') {
    lVar4 = 0;
  }
  *(undefined1 *)(lVar4 + 4) = uVar2;
  FUN_1403c60d0(&uStack_30,uVar1,0xb0cbaa13);
  *(undefined4 *)(lVar4 + 8) = uStack_30;
  FUN_1403c60d0(&uStack_34,uVar1,0x3d2706e5);
  lVar4 = (longlong)*(uint **)(param_1 + 0xb50) +
          (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x34;
  if (*(char *)(lVar4 + -4) == '\0') {
    lVar4 = 0;
  }
  *(undefined4 *)(lVar4 + 0xc) = uStack_34;
  return;
}

