
/* ==== FUN_1300_1864 @ 1300:1864 ==== 
 * signature: undefined __stdcall16far FUN_1300_1864(void)
 * body: 1300:1864-1300:188e;1300:1890-1300:18f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far
FUN_1300_1864(undefined2 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x1610;
  iVar1 = FUN_1268_0076(param_1,(uint)param_2,(int)((ulong)param_2 >> 0x10),param_3,param_4);
  if (iVar1 != 0) {
    return 0;
  }
  if ((param_3 == 0x102) && (((uint)param_2 & 0xc000) == 0xc000)) {
    GETPARENT(0x1268,param_4,uVar3);
    POSTMESSAGE();
  }
  uVar2 = FUN_1248_09bc(param_1,param_2,param_3,param_4,(int)_DAT_1610_2ab0,
                        (int)((ulong)_DAT_1610_2ab0 >> 0x10));
  if ((param_3 == 0x202) || (param_3 == 0x102)) {
    FUN_1310_0706(param_4);
  }
  return uVar2;
}


