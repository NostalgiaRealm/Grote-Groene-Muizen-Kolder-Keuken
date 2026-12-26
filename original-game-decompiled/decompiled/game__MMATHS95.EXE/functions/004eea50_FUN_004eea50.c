
/* ==== FUN_004eea50 @ 004eea50 ==== 
 * signature: undefined4 __stdcall FUN_004eea50(undefined4 param_1, int param_2)
 * body: 004eea50-004eea94
 */

undefined4 FUN_004eea50(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int local_20 [7];
  undefined4 local_4;
  
  uVar1 = FUN_00420680((short *)&param_1,'\0');
  if ((char)uVar1 == '\0') {
    return 0xffffffff;
  }
  FUN_00401de0((short)param_1,0x30,param_2,DAT_005125d4,local_20);
  return local_4;
}


