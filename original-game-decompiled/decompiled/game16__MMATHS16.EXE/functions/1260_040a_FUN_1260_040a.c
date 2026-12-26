
/* ==== FUN_1260_040a @ 1260:040a ==== 
 * signature: undefined __stdcall16far FUN_1260_040a(void)
 * body: 1260:040a-1260:043c;1260:043e-1260:0445
 */

undefined4 __stdcall16far FUN_1260_040a(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  
  param_1 = param_1 + -1;
  if ((-1 < param_1) && (param_1 < DAT_1610_00ca)) {
    uVar4 = (undefined2)((ulong)*DAT_1610_00cc >> 0x10);
    piVar3 = (int *)((int)*DAT_1610_00cc + param_1 * 4);
    iVar1 = piVar3[1];
    puVar2 = (undefined2 *)*piVar3;
    return CONCAT22(puVar2[1],*puVar2);
  }
  return 0;
}


