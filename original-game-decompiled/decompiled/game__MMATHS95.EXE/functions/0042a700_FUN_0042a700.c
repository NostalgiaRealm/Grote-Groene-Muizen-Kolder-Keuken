
/* ==== FUN_0042a700 @ 0042a700 ==== 
 * signature: undefined __stdcall FUN_0042a700(int param_1, short param_2, ushort param_3)
 * body: 0042a700-0042a78f
 */

void FUN_0042a700(int param_1,short param_2,ushort param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x144c + param_2 * 0xc);
  if ((param_3 == 0) || (*(byte *)((int)piVar1 + 0xb) == param_3)) {
    if (*(char *)((int)piVar1 + 0xb) == '\x02') {
      puVar2 = (uint *)*piVar1;
      if (puVar2 != (uint *)0x0) {
        FUN_00401360(puVar2);
        FUN_0042fdf0(*puVar2);
        FUN_00401390(puVar2);
        FUN_0040eb00(puVar2);
      }
    }
    else if (*(char *)((int)piVar1 + 0xb) == '\n') {
      if (*piVar1 != 0) {
        FUN_00498040(piVar1);
      }
    }
    else {
      FUN_0042e3f0(param_1,param_2);
    }
    *piVar1 = 0;
    iVar3 = FUN_00401030(0);
    piVar1[1] = iVar3;
    *(undefined1 *)((int)piVar1 + 0xb) = 0;
  }
  return;
}


