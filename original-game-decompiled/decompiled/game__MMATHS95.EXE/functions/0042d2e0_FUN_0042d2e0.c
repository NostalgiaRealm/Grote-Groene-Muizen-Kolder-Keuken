
/* ==== FUN_0042d2e0 @ 0042d2e0 ==== 
 * signature: short __stdcall FUN_0042d2e0(undefined4 * param_1)
 * body: 0042d2e0-0042d32a
 */

short FUN_0042d2e0(undefined4 *param_1)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint *puVar4;
  
  puVar2 = (undefined2 *)FUN_0042bd00((int)param_1);
  puVar3 = FUN_0042d330(DAT_00512d10,puVar2);
  if (puVar3 != (undefined2 *)0x0) {
    FUN_00497790(puVar2);
  }
  puVar4 = (uint *)FUN_00412a30(param_1);
  if (puVar4 != (uint *)0x0) {
    FUN_0042b610(puVar4);
  }
  sVar1 = FUN_0042bb80((int)param_1);
  FUN_0042b900((uint)param_1);
  return sVar1;
}


