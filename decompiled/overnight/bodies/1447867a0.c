/* 1447867a0 | Ghidra decompilation */

void FUN_1447867a0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar2 = *param_1;
  puVar3 = (undefined8 *)
           (*pcRam0000000149e461a8)(0x149e46190,param_3,**(undefined8 **)(lVar2 + 0x28));
  puVar4 = *(undefined8 **)(lVar2 + 0xd0);
  if (puVar4 != puVar3) {
    if (puVar3 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
      UNLOCK();
      puVar4 = *(undefined8 **)(lVar2 + 0xd0);
    }
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)(puVar4 + 2);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(puVar4,1);
      }
    }
    *(undefined8 **)(lVar2 + 0xd0) = puVar3;
  }
  return;
}

