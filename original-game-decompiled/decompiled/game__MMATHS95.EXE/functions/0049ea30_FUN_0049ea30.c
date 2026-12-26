
/* ==== FUN_0049ea30 @ 0049ea30 ==== 
 * signature: uint __stdcall FUN_0049ea30(short param_1, ushort param_2, uint param_3, DWORD_PTR param_4)
 * body: 0049ea30-0049ea89
 */

uint FUN_0049ea30(short param_1,ushort param_2,uint param_3,DWORD_PTR param_4)

{
  uint uVar1;
  
  if (((param_2 == 0x803) || (param_2 == 0x804)) ||
     (uVar1 = mciSendCommandA((int)param_1,(uint)param_2,param_3 | 0x20,param_4), uVar1 == 0)) {
    uVar1 = mciSendCommandA((int)param_1,(uint)param_2,param_3,param_4);
  }
  return uVar1 & 0xffff;
}


