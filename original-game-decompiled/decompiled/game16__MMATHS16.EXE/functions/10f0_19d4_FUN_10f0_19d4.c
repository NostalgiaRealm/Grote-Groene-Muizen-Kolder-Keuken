
/* ==== FUN_10f0_19d4 @ 10f0:19d4 ==== 
 * signature: undefined __stdcall16far FUN_10f0_19d4(void)
 * body: 10f0:19d4-10f0:1a51
 */

int __stdcall16far FUN_10f0_19d4(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_a [8];
  
  iVar2 = (int)*(char *)((int)*(undefined4 *)*param_1 + 0x1f);
  cVar1 = FUN_1050_2096(5,iVar2,iVar2 >> 0xf);
  if (cVar1 == '\0') {
    iVar2 = (int)*(char *)((int)*(undefined4 *)*param_1 + 0x1f);
    cVar1 = FUN_1050_2096(3,iVar2,iVar2 >> 0xf);
    if (cVar1 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_1018_060c(local_a,CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                                             (int)*(undefined4 *)*param_1 + 0x1a));
      iVar2 = *(int *)(iVar2 + 2) + 0x80;
    }
  }
  else {
    iVar2 = 0xff;
  }
  return iVar2;
}


