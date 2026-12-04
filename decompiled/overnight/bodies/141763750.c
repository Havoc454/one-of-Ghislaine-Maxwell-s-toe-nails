/* 141763750 | Ghidra decompilation */

undefined8 FUN_141763750(longlong param_1,longlong *param_2,uint param_3,char param_4)

{
  uint uVar1;
  longlong *plVar2;
  
  if (param_4 == '\0') {
    uVar1 = *(int *)(param_1 + 0x88) - 1;
    if (uVar1 <= param_3) {
      if (uVar1 == param_3) {
        plVar2 = (longlong *)(param_1 + 0x90);
      }
      else {
        plVar2 = (longlong *)*param_2;
      }
      do {
        plVar2 = (longlong *)*plVar2;
        *param_2 = (longlong)plVar2;
        if (plVar2 == (longlong *)0x0) {
          return 0;
        }
      } while ((*(byte *)(plVar2 + 0x22) & 10) != 2);
      goto LAB_14176376f;
    }
    plVar2 = (longlong *)*param_2;
  }
  else {
    if (*(int *)(param_1 + 0x88) == 0) {
      plVar2 = (longlong *)(param_1 + 0x90);
      do {
        plVar2 = (longlong *)*plVar2;
        *param_2 = (longlong)plVar2;
        if (plVar2 == (longlong *)0x0) {
          return 0;
        }
      } while ((*(byte *)(plVar2 + 0x22) & 10) != 2);
      goto LAB_14176376f;
    }
    plVar2 = (longlong *)(param_1 + 0x80);
  }
  plVar2 = (longlong *)*plVar2;
  *param_2 = (longlong)plVar2;
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
LAB_14176376f:
  return *(undefined8 *)((longlong)plVar2 + 0x60);
}

