
/* ==== FUN_1328_0784 @ 1328:0784 ==== 
 * signature: undefined __stdcall16far FUN_1328_0784(void)
 * body: 1328:0784-1328:0856;1328:0858-1328:0909
 */

void __stdcall16far FUN_1328_0784(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined1 local_a [4];
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1610_07f2;
  if (*(int *)(iVar2 + 0x136) != 0) {
    *(undefined2 *)(iVar2 + 0x136) = 0;
    FUN_1328_0504((int)*(undefined4 *)&DAT_1610_0800,
                  (int)((ulong)*(undefined4 *)&DAT_1610_0800 >> 0x10));
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x34) = 0;
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1610_07f2;
    puVar5 = (uint *)0x1278;
    FUN_1278_0380(*(undefined2 *)(iVar2 + 0x13e),*(undefined2 *)(iVar2 + 0x13c));
    piVar1 = (int *)*(undefined4 *)&DAT_1610_0800;
    local_12 = *(undefined4 *)(*piVar1 + 6);
    local_e = *(undefined4 *)(*piVar1 + 10);
    if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
      puVar5 = (uint *)0x1360;
      FUN_1360_046a(&local_12,unaff_SS);
    }
    if (param_3 != 0) {
      SETVIEWPORTORG(puVar5,0,0);
      iVar2 = 0;
      if (param_2 != 0) {
        iVar2 = FUN_1328_1526(local_a,unaff_SS,1,(int)*(undefined4 *)&DAT_1610_2944,
                              (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10));
      }
      if (((int)param_1 < 0x20) || (0x27 < (int)param_1)) {
        iVar3 = (param_1 & 0xf) * 4;
        local_6 = *(undefined2 *)(iVar3 + 0xffa);
        local_4 = *(undefined2 *)(iVar3 + 0xffc);
      }
      else {
        local_6 = *(undefined2 *)(param_1 * 4 + 0xfba);
        local_4 = *(undefined2 *)(param_1 * 4 + 0xfbc);
      }
      iVar3 = (int)((ulong)local_12 >> 0x10);
      puVar5 = (uint *)&UINT_1610_1740;
      BITBLT((uint *)&UINT_1610_1740,local_6,local_4,0,
             *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x36),
             (int)local_e - (int)local_12,local_e._2_2_ - iVar3,(int)local_12,iVar3);
      if (iVar2 != 0) {
        FUN_1328_1526(local_a,unaff_SS,0,(int)*(undefined4 *)&DAT_1610_2944,
                      (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10));
      }
    }
    FUN_1328_0556((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800,
                  (int)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 >> 0x10));
    DELETEOBJECT(puVar5,*(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x38));
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x38) = 0;
    DELETEDC((uint *)&UINT_1610_1740,
             *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x36));
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x36) = 0;
    *(undefined2 *)0x93c = *(undefined2 *)0x2674;
  }
  return;
}


