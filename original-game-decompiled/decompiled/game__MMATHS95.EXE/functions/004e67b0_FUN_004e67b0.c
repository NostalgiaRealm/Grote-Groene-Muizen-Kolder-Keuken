
/* ==== FUN_004e67b0 @ 004e67b0 ==== 
 * signature: undefined __stdcall FUN_004e67b0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004e67b0-004e680a
 */

void FUN_004e67b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined1 local_108 [264];
  
  if (*(undefined4 **)(*param_1 + 0xc) == (undefined4 *)0x0) {
    sVar1 = 0x26;
  }
  else {
    FUN_00414420(*(undefined4 **)(*param_1 + 0xc),local_108);
    sVar1 = 0x27;
  }
  FUN_00451970(&DAT_00510970,0x109,sVar1);
  FUN_004f45b0(param_2,param_3,&DAT_00510971);
  return;
}


