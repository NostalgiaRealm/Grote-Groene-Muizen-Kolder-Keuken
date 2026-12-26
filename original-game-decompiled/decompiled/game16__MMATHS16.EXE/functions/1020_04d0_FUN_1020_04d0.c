
/* ==== FUN_1020_04d0 @ 1020:04d0 ==== 
 * signature: undefined __stdcall16far FUN_1020_04d0(void)
 * body: 1020:04d0-1020:055e
 */

void __stdcall16far FUN_1020_04d0(undefined2 param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_28 [30];
  undefined1 local_a [4];
  undefined4 *local_6;
  
  FUN_1010_0546(local_a,unaff_SS);
  FUN_1010_0592((int)*(undefined4 *)0x9152,(int)((ulong)*(undefined4 *)0x9152 >> 0x10));
  iVar2 = 6;
  do {
    local_6 = (undefined4 *)FUN_1018_0dfe(10,iVar2,param_1,param_2);
    if (local_6 != (undefined4 *)0x0) {
      cVar1 = FUN_13a8_067a(iVar2,param_1,param_2);
      if (cVar1 != '\0') {
        cVar1 = FUN_13a8_0a94((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
        if ((cVar1 != '\0') && (*(char *)((int)*local_6 + 0xc) == '\0')) {
          FUN_1010_0db0(local_28,unaff_SS,param_1,param_2,0,0,1,iVar2);
        }
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x36);
  FUN_1010_0592(local_a._0_2_,local_a._2_2_);
  return;
}


