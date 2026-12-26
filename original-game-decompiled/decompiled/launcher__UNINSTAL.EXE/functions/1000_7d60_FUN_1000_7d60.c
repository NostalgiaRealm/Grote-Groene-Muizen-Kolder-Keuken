
/* ==== FUN_1000_7d60 @ 1000:7d60 ==== 
 * signature: undefined __cdecl16near FUN_1000_7d60(void)
 * body: 1000:7d60-1000:7e1c
 */

void __cdecl16near FUN_1000_7d60(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_40e [1024];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (DAT_1008_078c != 0) {
    if (param_2 != 0 || param_1 != 0) {
      _WSPRINTF();
      unaff_CS = 0x1070;
      SETDLGITEMTEXT(0x1070,local_40e,unaff_SS,0x3ec);
    }
    GETDLGITEM(unaff_CS,0xef6);
    GETWINDOWRECT(0x1070,&local_e,unaff_SS);
    local_6 = local_e;
    local_4 = local_c;
    SCREENTOCLIENT(0x1070,&local_6,unaff_SS);
    local_e = local_6;
    local_c = local_4;
    local_6 = local_a;
    local_4 = local_8;
    SCREENTOCLIENT(0x1070,&local_6,unaff_SS);
    local_a = local_6;
    local_8 = local_4;
    INVALIDATERECT(0x1070,0,&local_e,unaff_SS,DAT_1008_078c);
  }
  FUN_1000_7e1e(10);
  return;
}


