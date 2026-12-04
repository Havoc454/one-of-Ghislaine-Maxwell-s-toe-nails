/* 144304a70 | Ghidra decompilation */

void FUN_144304a70(longlong *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  uVar1 = *(uint *)(*param_1 + 0x34);
  lVar2 = *(longlong *)(*param_1 + 0x38);
  if (uVar1 != 0) {
    lVar4 = 0;
    do {
      puVar3 = *(undefined8 **)(lVar2 + lVar4);
      if ((puVar3 != (undefined8 *)0x0) && (*(int *)((longlong)puVar3 + 0xc) == param_2)) {
        *puVar3 = 0;
        puVar3[1] = 0xffffffff0001ffff;
        *(undefined1 *)(puVar3 + 2) = 0;
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
  }
  return;
}

