
/* ==== FUN_004ed7f0 @ 004ed7f0 ==== 
 * signature: uint __stdcall FUN_004ed7f0(short param_1)
 * body: 004ed7f0-004ed858
 */

uint FUN_004ed7f0(short param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined4 local_4;
  
  uVar2 = FUN_00420680(&param_1,'\0');
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  if (*(char *)(DAT_005125d4 + 0x5e8 + param_1 * 0x18) == '\0') {
    return (uint)(uint3)(int3)(char)((ushort)param_1 >> 8) << 8;
  }
  FUN_004ed420((undefined2 *)&local_4);
  uVar1 = FUN_00404f70(local_4,(short *)(param_1 * 8 + DAT_005125d4 + 0xac8));
  return CONCAT22(extraout_var,uVar1);
}


