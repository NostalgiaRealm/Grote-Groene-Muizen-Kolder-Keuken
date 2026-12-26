
/* ==== FUN_004be4e0 @ 004be4e0 ==== 
 * signature: int __stdcall FUN_004be4e0(byte * param_1, HRGN param_2, undefined4 * param_3)
 * body: 004be4e0-004be566
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_004be4e0(byte *param_1,HRGN param_2,undefined4 *param_3)

{
  int iVar1;
  uint unaff_retaddr;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined1 *puStack_2c;
  undefined1 local_24 [20];
  int iStack_10;
  int *piStack_c;
  int *piStack_4;
  
  puStack_2c = local_24;
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = -0x7ffbffff;
  }
  else {
    piStack_30 = (int *)&DAT_00517408;
    puStack_34 = param_3;
    iVar1 = (**(code **)*param_3)();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piStack_30 + 0xc))(piStack_30);
      if (iVar1 == 0) {
        iVar1 = FUN_004b9200((int *)&puStack_34,(int *)(*(int *)(iStack_10 + 4) + 0x18),piStack_4,
                             piStack_c,unaff_retaddr,param_1,param_2);
      }
      (**(code **)(puStack_2c + 8))(&puStack_2c);
      return iVar1;
    }
  }
  return iVar1;
}


