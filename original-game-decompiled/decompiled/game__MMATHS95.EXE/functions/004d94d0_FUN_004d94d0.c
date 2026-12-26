
/* ==== FUN_004d94d0 @ 004d94d0 ==== 
 * signature: int __stdcall FUN_004d94d0(short param_1, short param_2, short * param_3)
 * body: 004d94d0-004d950b
 */

int FUN_004d94d0(short param_1,short param_2,short *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (param_2 < 1) {
      FUN_004de000(0x37);
      return -1;
    }
    if (*param_3 == param_1) break;
    param_2 = param_2 + -1;
    iVar1 = iVar1 + 1;
    param_3 = param_3 + 1;
  }
  return iVar1;
}


