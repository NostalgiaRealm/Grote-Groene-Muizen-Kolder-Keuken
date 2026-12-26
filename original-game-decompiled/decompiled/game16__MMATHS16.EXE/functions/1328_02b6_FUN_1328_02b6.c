
/* ==== FUN_1328_02b6 @ 1328:02b6 ==== 
 * signature: undefined __stdcall16far FUN_1328_02b6(void)
 * body: 1328:02b6-1328:0380
 */

void __stdcall16far FUN_1328_02b6(int param_1,ulong param_2,undefined4 param_3)

{
  int iVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 local_e;
  undefined4 local_8;
  
  if ((((param_2._2_2_ == 0) && (param_2 != 0x7fff)) && ((param_2 & 0x8000) == 0)) &&
     ((-1 < (int)param_2 && ((int)param_2 < 0x20)))) {
    param_2._0_2_ = (int)param_2 * 0xe;
    uVar4 = (undefined2)((ulong)param_3 >> 0x10);
    puVar3 = (undefined4 *)((int)param_3 + 2);
    local_8 = (undefined4 *)CONCAT22(uVar4,puVar3);
    *puVar3 = *(undefined4 *)((int)param_2 + 0x6456);
    plVar2 = (long *)((int)param_2 + 0x645a);
    local_e = (long *)CONCAT22(DAT_1610_1e4c,plVar2);
    if (*plVar2 != 0) {
      if (param_1 != 0) {
        iVar1 = (int)param_3 + 8;
        FUN_1340_350a(0x100,iVar1,uVar4,iVar1,uVar4,puVar3,uVar4,*(undefined4 *)*plVar2);
      }
      *local_8 = *(undefined4 *)((int)param_2 + 0x6452);
      FUN_1328_0a22(*local_e);
    }
    FUN_1328_003a();
  }
  return;
}


