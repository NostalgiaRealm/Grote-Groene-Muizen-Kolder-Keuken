
/* ==== FUN_1290_048c @ 1290:048c ==== 
 * signature: undefined __stdcall16far FUN_1290_048c(void)
 * body: 1290:048c-1290:04e8;1290:04ea-1290:04f2;1290:04f4-1290:04fd
 */

undefined2 __stdcall16far
FUN_1290_048c(int *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1150_06b0(*param_1);
  *param_1 = iVar1;
  if (iVar1 < 1) {
    *param_1 = 1;
  }
  iVar1 = FUN_1288_1394(0xffff,0,param_4 + 1,*param_1 + -1);
  FUN_1210_025a();
  FUN_1210_01f8(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (iVar1 == 4) {
    uVar2 = 0xff94;
  }
  else if (iVar1 == 5) {
    uVar2 = 0xffd5;
  }
  else {
    uVar2 = 0xffce;
  }
  return uVar2;
}


