/* 145937370 | Ghidra decompilation */

void FUN_145937370(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined1 *)
   ((longlong)*(uint **)(param_1 + 0xb50) +
   (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x10) = 1;
  FUN_141c541f0(param_1,&uStack_24,uVar1,0x8f32941);
  puVar3 = (undefined4 *)
           ((longlong)*(uint **)(param_1 + 0xb50) +
           (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x18);
  if (*(char *)(puVar3 + -2) == '\0') {
    puVar3 = (undefined4 *)0x0;
  }
  *puVar3 = uStack_24;
  FUN_1403c60d0(&uStack_28,uVar1,0xb0cbaa13);
  lVar4 = (longlong)*(uint **)(param_1 + 0xb50) +
          (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x18;
  if (*(char *)(lVar4 + -8) == '\0') {
    lVar4 = 0;
  }
  *(undefined4 *)(lVar4 + 4) = uStack_28;
  lVar4 = (longlong)*(uint **)(param_1 + 0xb50) +
          (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x18;
  if (*(char *)(lVar4 + -8) == '\0') {
    lVar4 = 0;
  }
  *(undefined8 *)(lVar4 + 8) = uVar1;
  uVar2 = FUN_1403c67d0(uVar1,0xe6bf9f60);
  *(undefined1 *)(lVar4 + 0x10) = uVar2;
  return;
}

