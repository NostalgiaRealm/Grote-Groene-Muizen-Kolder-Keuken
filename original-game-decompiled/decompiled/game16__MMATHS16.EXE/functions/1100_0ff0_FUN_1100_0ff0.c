
/* ==== FUN_1100_0ff0 @ 1100:0ff0 ==== 
 * signature: undefined __cdecl16far FUN_1100_0ff0(void)
 * body: 1100:0ff0-1100:1050
 */

int __cdecl16far FUN_1100_0ff0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined2 local_4;
  
  iVar3 = 0;
  iVar2 = FUN_1100_13b0();
  if (iVar2 == 0) {
    cVar1 = FUN_1100_0f32(DAT_1610_2be8);
    if (cVar1 == '\0') {
      iVar3 = FUN_1100_1052();
    }
    if (iVar3 != 7) {
      local_4 = 0;
      do {
        FUN_1010_0546(&local_8,unaff_SS);
        iVar3 = FUN_1100_10ae();
        FUN_1010_0592(local_8);
      } while (iVar3 != 7);
    }
    FUN_1298_045c();
    FUN_1100_13d8();
  }
  return iVar2;
}


