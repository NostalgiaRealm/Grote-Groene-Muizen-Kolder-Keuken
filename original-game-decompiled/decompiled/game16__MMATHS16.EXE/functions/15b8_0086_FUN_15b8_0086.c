
/* ==== FUN_15b8_0086 @ 15b8:0086 ==== 
 * signature: undefined __cdecl16far FUN_15b8_0086(void)
 * body: 15b8:0086-15b8:00fe;15b8:0100-15b8:0106
 */

uint __cdecl16far FUN_15b8_0086(undefined4 param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)*(int *)((int)param_1 + 8);
  local_4 = *(uint *)((int)param_1 + 10);
  piVar3 = piVar1;
  if (local_4 != 0 || piVar1 != (int *)0x0) {
    do {
      if ((local_4 <= param_3) && ((local_4 < param_3 || (piVar3 <= param_2)))) {
        piVar1 = (int *)(piVar3[2] + (int)piVar3);
        uVar2 = (piVar3[3] + (uint)CARRY2(piVar3[2],(uint)piVar3)) * 0x1000 + local_4;
        if ((param_3 < uVar2) || ((param_3 <= uVar2 && (param_2 < piVar1)))) {
          return CONCAT11((char)((uint)piVar1 >> 8),1);
        }
      }
      piVar1 = (int *)*piVar3;
      local_4 = piVar3[1];
      piVar3 = piVar1;
    } while (local_4 != 0 || piVar1 != (int *)0x0);
  }
  return (uint)piVar1 & 0xff00;
}


