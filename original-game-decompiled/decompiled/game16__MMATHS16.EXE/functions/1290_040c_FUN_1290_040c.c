
/* ==== FUN_1290_040c @ 1290:040c ==== 
 * signature: undefined __stdcall16far FUN_1290_040c(void)
 * body: 1290:040c-1290:0426;1290:0428-1290:0467
 */

void __stdcall16far FUN_1290_040c(undefined2 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  iVar1 = FUN_1150_06b0(param_1);
  if (iVar1 == 1) {
    FUN_11d8_072a(1);
    puVar2 = (undefined4 *)FUN_1010_0024(local_6,0);
    DAT_1610_2b08 = *puVar2;
    return;
  }
  if (iVar1 != 2) {
    return;
  }
  FUN_11d8_072a(2);
  puVar2 = (undefined4 *)FUN_1010_0024(local_6,0);
  DAT_1610_2b0c = *puVar2;
  return;
}


