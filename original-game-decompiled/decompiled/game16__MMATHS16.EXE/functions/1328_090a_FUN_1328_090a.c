
/* ==== FUN_1328_090a @ 1328:090a ==== 
 * signature: undefined __stdcall16far FUN_1328_090a(void)
 * body: 1328:090a-1328:09e7
 */

void __stdcall16far
FUN_1328_090a(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5,undefined4 param_6,int param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int local_6;
  
  puVar3 = (uint *)0x1148;
  iVar5 = 0x924;
  iVar1 = FUN_1148_0000(*(undefined2 *)((int)*DAT_1610_0800 + 0x34));
  local_6 = 0;
  if (iVar1 != 0) {
    puVar3 = (uint *)&UINT_1610_1740;
    iVar5 = (int)param_5;
    local_6 = CREATECOMPATIBLEBITMAP(0x1148,(int)param_5,*(undefined2 *)((int)param_2 + 4));
    if (local_6 != 0) {
      SETDIBITS();
      uVar2 = FUN_1060_0db4(local_6,iVar1);
      iVar5 = DAT_1610_07f6;
      if ((param_5._2_2_ == param_8) && (param_7 == (int)param_5)) {
        BITBLT();
      }
      else {
        STRETCHBLT(0x1060,param_1,param_5,(int)param_6,(int)((ulong)param_6 >> 0x10),iVar1,param_7,
                   param_8,(int)param_9,(int)((ulong)param_9 >> 0x10));
      }
      puVar3 = (uint *)0x1060;
      FUN_1060_0db4(uVar2,iVar1);
    }
  }
  puVar4 = puVar3;
  if (local_6 != 0) {
    puVar4 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar3,local_6,iVar5);
  }
  if (iVar1 != 0) {
    DELETEDC(puVar4,iVar1);
  }
  return;
}


