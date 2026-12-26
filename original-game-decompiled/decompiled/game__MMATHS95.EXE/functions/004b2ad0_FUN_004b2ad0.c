
/* ==== FUN_004b2ad0 @ 004b2ad0 ==== 
 * signature: undefined4 __stdcall FUN_004b2ad0(char * param_1, byte * param_2, int param_3)
 * body: 004b2ad0-004b2b43
 */

undefined4 FUN_004b2ad0(char *param_1,byte *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  byte local_220 [264];
  int local_118 [70];
  
  FUN_0042b030(param_1,local_220);
  cVar1 = FUN_0042adb0(local_118,local_220,2,0x23,1);
  if (cVar1 == '\0') {
    return 0x80040006;
  }
  FUN_00427a30(local_118,local_220);
  uVar2 = FUN_004b84a0(local_220,param_2,param_3);
  return uVar2;
}


