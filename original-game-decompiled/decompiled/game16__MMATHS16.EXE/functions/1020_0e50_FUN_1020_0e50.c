
/* ==== FUN_1020_0e50 @ 1020:0e50 ==== 
 * signature: undefined __stdcall16far FUN_1020_0e50(void)
 * body: 1020:0e50-1020:0e6e;1020:0e70-1020:0e75
 */

uint __stdcall16far FUN_1020_0e50(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (uint *)param_1;
  uVar1 = puVar2[1] | *param_1;
  if ((uVar1 == 0) && (uVar1 = puVar2[3] | puVar2[2], uVar1 == 0)) {
    return 1;
  }
  return uVar1 & 0xff00;
}


