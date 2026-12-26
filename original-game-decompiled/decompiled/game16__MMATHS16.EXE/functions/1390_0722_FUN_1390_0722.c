
/* ==== FUN_1390_0722 @ 1390:0722 ==== 
 * signature: undefined __cdecl16far FUN_1390_0722(void)
 * body: 1390:0722-1390:0770
 */

void __cdecl16far FUN_1390_0722(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 extraout_AH;
  int in_DX;
  undefined4 local_6;
  
  uVar2 = FUN_1010_0410();
  local_6 = CONCAT22(in_DX,uVar2);
  if ((*(int *)0x9214 <= in_DX) && ((*(int *)0x9214 < in_DX || (*(uint *)0x9212 < uVar2)))) {
    uVar1 = FUN_1070_0388(0);
    *(long *)0x9212 = *(long *)0x920e + local_6;
    FUN_1390_05d4();
    FUN_1070_0388(CONCAT11(extraout_AH,uVar1));
  }
  return;
}


