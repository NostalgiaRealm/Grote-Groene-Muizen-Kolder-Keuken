
/* ==== FUN_1250_04a0 @ 1250:04a0 ==== 
 * signature: undefined __stdcall16far FUN_1250_04a0(void)
 * body: 1250:04a0-1250:0525
 */

int __stdcall16far FUN_1250_04a0(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1060_03fe(0,0,0,0);
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = 1;
  }
  else {
    FUN_10f0_0236(puVar2);
    iVar1 = GETUPDATERGN(0x10f0,0,*(undefined2 *)((int)*puVar2 + 10));
    FUN_10f0_038a(puVar2,param_3);
    if ((iVar1 != 0) && (iVar1 != 1)) {
      FUN_1248_099c(*(undefined4 *)(param_1 + 0x7a),puVar2,(int)*(undefined4 *)(param_1 + 0x7a),
                    (int)((ulong)*(undefined4 *)(param_1 + 0x7a) >> 0x10));
    }
    FUN_1060_0d84(puVar2);
  }
  return iVar1;
}


