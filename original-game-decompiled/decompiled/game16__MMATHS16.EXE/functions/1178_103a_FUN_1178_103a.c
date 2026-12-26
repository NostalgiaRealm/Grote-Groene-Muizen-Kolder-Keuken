
/* ==== FUN_1178_103a @ 1178:103a ==== 
 * signature: undefined __stdcall16far FUN_1178_103a(void)
 * body: 1178:103a-1178:106a;1178:106c-1178:1073
 */

int __stdcall16far FUN_1178_103a(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_2 * 0x18 + 10);
  bVar2 = (byte)((uint)(param_2 * 0x18) >> 8);
  if ((iVar1 != param_1) && ((iVar1 == 0 || (param_1 != 4)))) {
    return (uint)bVar2 << 8;
  }
  return CONCAT11(bVar2,1);
}


