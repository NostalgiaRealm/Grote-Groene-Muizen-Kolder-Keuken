
/* ==== FUN_00483a20 @ 00483a20 ==== 
 * signature: int __stdcall FUN_00483a20(LPCSTR param_1)
 * body: 00483a20-00483ae4
 */

int FUN_00483a20(LPCSTR param_1)

{
  uint in_EAX;
  int iVar1;
  LPSTR pCVar2;
  undefined2 extraout_var;
  CHAR local_50 [80];
  undefined2 uVar3;
  
  if (param_1 == (LPCSTR)0x0) {
    return in_EAX & 0xffff0000;
  }
  iVar1 = lstrcmpiA(param_1,s_windows_005188e8);
  if (iVar1 == 0) {
    GetProfileStringA(s_windows_005188e8,s_device_005188e0,&DAT_00518014,local_50,0x50);
    iVar1 = lstrcmpiA(local_50,&DAT_0050ed08);
    uVar3 = 0;
    if (iVar1 != 0) {
      pCVar2 = lstrcpyA(&DAT_0050ed08,local_50);
      uVar3 = (undefined2)((uint)pCVar2 >> 0x10);
      DAT_0051888c = 1;
    }
    return CONCAT22(uVar3,1);
  }
  iVar1 = lstrcmpiA(param_1,s_devices_005188d8);
  if (iVar1 == 0) {
    DAT_00518890 = 1;
    return 2;
  }
  iVar1 = lstrcmpiA(param_1,&DAT_005184c4);
  if (iVar1 == 0) {
    FUN_0045e9c0();
    FUN_0045eb00();
    FUN_0045f080();
    iVar1 = CONCAT22(extraout_var,4);
  }
  return iVar1;
}


