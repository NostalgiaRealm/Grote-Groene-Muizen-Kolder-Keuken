
/* ==== FUN_1288_0f16 @ 1288:0f16 ==== 
 * signature: undefined __stdcall16far FUN_1288_0f16(void)
 * body: 1288:0f16-1288:0f34;1288:0f36-1288:0f82
 */

uint __stdcall16far FUN_1288_0f16(uint param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uStack_10;
  
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if ((param_3 < 0x5623) && (param_1 < 9)) {
    uVar1 = *(uint *)((int)DAT_1610_2a68 + 0x78c);
  }
  else {
    uVar1 = *(uint *)((int)DAT_1610_2a68 + 0x78a);
  }
  uStack_10 = (ulong)param_2;
  return (int)(((qword)((ulong)(param_1 + 7 >> 3) * (ulong)uVar1 * uStack_10) * (qword)param_3 &
               0xffffffff) / 1000) + 3U & 0xfff0;
}


