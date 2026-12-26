
/* ==== FUN_004d04c0 @ 004d04c0 ==== 
 * signature: bool __stdcall FUN_004d04c0(int param_1, int * param_2)
 * body: 004d04c0-004d04f2
 */

bool FUN_004d04c0(int param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  short local_8 [4];
  
  uVar1 = FUN_004d03f0(param_1,local_8);
  bVar2 = (char)uVar1 != '\0';
  if (bVar2) {
    FUN_0040e1c0(param_2,local_8);
  }
  return bVar2;
}


