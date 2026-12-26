
/* ==== FUN_004e1b10 @ 004e1b10 ==== 
 * signature: undefined __stdcall FUN_004e1b10(short param_1)
 * body: 004e1b10-004e1baa
 */

void FUN_004e1b10(short param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_110;
  uint *local_10c;
  undefined1 local_108 [264];
  
  if (DAT_00510964 != (int *)0x0) {
    iVar3 = 0;
    iVar1 = FUN_00459e10(DAT_00510964);
    if (0 < iVar1) {
      do {
        FUN_0046baa0(DAT_00510964,iVar3,&local_110);
        uVar2 = FUN_004e13e0(&local_110);
        if (((char)uVar2 != '\0') && (*(int *)(*local_10c + 0x14) == (int)param_1)) {
          FUN_00414420(*(undefined4 **)(*local_10c + 0x10),local_108);
          FUN_004f4560((byte *)s____Xtra___p_0051b648);
        }
        iVar3 = iVar3 + 1;
        FUN_0040eb40(local_110,local_10c);
      } while (iVar3 < iVar1);
    }
  }
  return;
}


