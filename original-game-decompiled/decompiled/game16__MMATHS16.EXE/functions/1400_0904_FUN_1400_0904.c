
/* ==== FUN_1400_0904 @ 1400:0904 ==== 
 * signature: undefined __stdcall16far FUN_1400_0904(void)
 * body: 1400:0904-1400:0922;1400:0924-1400:09f0
 */

int __stdcall16far FUN_1400_0904(undefined1 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_1720 [8];
  undefined4 local_1718;
  undefined1 local_1708 [4772];
  undefined1 local_464 [1080];
  int local_2c;
  undefined1 local_1a [18];
  undefined1 local_8 [4];
  int local_4;
  
  local_4 = 0;
  if ((*(long *)((int)DAT_1610_29f8 + 8) == 0) ||
     (cVar1 = FUN_1400_027a(CONCAT11((char)((uint)local_1a >> 8),param_1),100,local_1a,unaff_SS),
     cVar1 == '\0')) {
    return 0;
  }
  if (param_2 == param_3) {
    uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar2 = (int)DAT_1610_29f8;
    if (*(int *)(iVar2 + 0x16f4) == param_3) {
      FUN_1400_0502(iVar2 + 0x12bc,uVar3,iVar2 + 0x18,uVar3,local_1a,unaff_SS);
LAB_1400_09d0:
      FUN_1400_05c6(local_8,local_1a,unaff_SS);
      FUN_1400_0246(local_1a,unaff_SS);
      return local_4;
    }
  }
  FUN_1198_0068(local_1720,unaff_SS);
  local_1718 = *(undefined4 *)((int)DAT_1610_29f8 + 8);
  cVar1 = FUN_1030_0370(local_1720,unaff_SS);
  do {
    if ((cVar1 != '\0') || (FUN_1078_1e9e(local_1720,unaff_SS), param_2 < local_2c))
    goto LAB_1400_09d0;
    if (param_3 <= local_2c) {
      cVar1 = FUN_1400_0502(local_464,unaff_SS,local_1708,unaff_SS,local_1a,unaff_SS);
      if (cVar1 == '\0') goto LAB_1400_09d0;
      local_4 = local_2c;
    }
    cVar1 = FUN_1030_0370(local_1720,unaff_SS);
  } while( true );
}


