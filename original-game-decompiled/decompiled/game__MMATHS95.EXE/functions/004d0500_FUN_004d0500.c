
/* ==== FUN_004d0500 @ 004d0500 ==== 
 * signature: undefined __stdcall FUN_004d0500(int param_1)
 * body: 004d0500-004d056b
 */

void FUN_004d0500(int param_1)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)FUN_0040f800();
  bVar1 = FUN_004d04c0(param_1,(int *)puVar2);
  if (bVar1) {
    puVar3 = (uint *)FUN_0040f800();
    FUN_004d03b0((undefined4 *)(param_1 + 6),(int *)puVar3);
    FUN_0041d1b0(&DAT_00510efa);
    FUN_0048cda0((int *)puVar3);
    FUN_004100a0(puVar3);
    FUN_0041d1b0(&DAT_00510f0a);
    FUN_0048cd80((int *)puVar2);
    FUN_0048c720((int *)puVar2,1,1);
    FUN_0048cdc0((int *)puVar2);
  }
  FUN_004100a0(puVar2);
  return;
}


