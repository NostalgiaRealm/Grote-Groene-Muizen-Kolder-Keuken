
/* ==== FUN_1250_0752 @ 1250:0752 ==== 
 * signature: undefined __stdcall16far FUN_1250_0752(void)
 * body: 1250:0752-1250:07dd
 */

undefined2 __stdcall16far FUN_1250_0752(undefined2 param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  long local_6;
  
  iVar3 = FUN_1220_05fa(0,&local_6,unaff_SS,param_1);
  if (iVar3 == 0) {
    return 0;
  }
  if (local_6 == *(long *)&DAT_1610_092a) {
    *(uint *)&DAT_1610_2d66 = *(uint *)&DAT_1610_2d66 | 0x100;
    *(uint *)&DAT_1610_2d18 = *(uint *)&DAT_1610_2d18 | 0x40;
  }
  else {
    FUN_1250_04a0(local_6,param_1);
    *(int *)&DAT_1610_0942 = *(int *)&DAT_1610_0942 + 1;
    BEGINPAINT();
    ENDPAINT();
    *(int *)&DAT_1610_0942 = *(int *)&DAT_1610_0942 + -1;
    if (local_6 == *(long *)0x938) {
      return 1;
    }
    uVar2 = *(undefined4 *)*(undefined4 *)((int)local_6 + 0x82);
    pbVar1 = (byte *)((int)uVar2 + 0x13);
    *pbVar1 = *pbVar1 | 1;
    *(byte *)&DAT_1610_2d18 = *(byte *)&DAT_1610_2d18 | 0x40;
  }
  *(undefined2 *)&DAT_1610_01c0 = 0xffff;
  return 1;
}


