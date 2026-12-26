
/* ==== FUN_00467050 @ 00467050 ==== 
 * signature: short __stdcall FUN_00467050(short param_1)
 * body: 00467050-004670fa
 */

short FUN_00467050(short param_1)

{
  int *extraout_EAX;
  uint uVar1;
  uint uVar2;
  int *extraout_EAX_00;
  int *extraout_EAX_01;
  
  FUN_0041b880(0x50494354,param_1);
  uVar1 = FUN_00470090(extraout_EAX);
  FUN_0044c100((int)extraout_EAX);
  uVar2 = FUN_00470200(0x50494354);
  if (uVar2 != uVar1) {
    return -1;
  }
  FUN_0041b880(0x444c4f47,param_1);
  uVar1 = FUN_00470090(extraout_EAX_00);
  FUN_0044c100((int)extraout_EAX_00);
  uVar2 = FUN_00470200(0x444c4f47);
  if (uVar2 != uVar1) {
    return -1;
  }
  FUN_0041b880(0x4449544c,param_1);
  uVar1 = FUN_00470090(extraout_EAX_01);
  FUN_0044c100((int)extraout_EAX_01);
  uVar2 = FUN_00470200(0x4449544c);
  return (uVar2 == uVar1) - 1;
}


