
/* ==== FUN_0045bc30 @ 0045bc30 ==== 
 * signature: undefined __stdcall FUN_0045bc30(void)
 * body: 0045bc30-0045bea7
 */

void FUN_0045bc30(void)

{
  int iVar1;
  HDC hdc;
  HGDIOBJ h;
  LONG local_144;
  LONG local_140;
  tagTEXTMETRICA local_13c;
  CHAR local_104 [260];
  
  FUN_0045ae00();
  FUN_0044e5a0(local_104,s_ASIFONT_FON_00518128);
  iVar1 = AddFontResourceA(local_104);
  DAT_005180c8 = (short)iVar1;
  hdc = GetWindowDC(DAT_00514408);
  h = FUN_0045b8b0(hdc,10,400,'\0',(char *)0x0,&DAT_00518058,&DAT_0051805c,
                   (undefined2 *)&DAT_00518060,(undefined2 *)&DAT_00518064,&local_13c);
  FUN_0045ba30(2,(undefined4 *)local_104,&local_144,&local_140);
  FUN_0045b8b0(hdc,local_144,local_140,'\0',local_104,&DAT_00518038,&DAT_0051803c,&DAT_00518040,
               &DAT_00518044,&local_13c);
  FUN_0045ba30(3,(undefined4 *)local_104,&local_144,&local_140);
  FUN_0045b8b0(hdc,local_144,local_140,'\0',local_104,&DAT_00518048,&DAT_0051804c,&DAT_00518050,
               &DAT_00518054,&local_13c);
  FUN_0044e750(1);
  FUN_0045ba30(6,(undefined4 *)local_104,&local_144,&local_140);
  FUN_0045b8b0(hdc,local_144,local_140,'\0',local_104,&DAT_00518078,&DAT_0051807c,
               (undefined2 *)&DAT_00518080,(undefined2 *)&DAT_00518084,&local_13c);
  FUN_0045ba30(4,(undefined4 *)local_104,&local_144,&local_140);
  FUN_0045b8b0(hdc,local_144,local_140,'1',local_104,&DAT_00518088,(undefined2 *)&DAT_0051808c,
               (undefined2 *)&DAT_00518090,(undefined2 *)&DAT_00518094,&local_13c);
  FUN_0045ba30(5,(undefined4 *)local_104,&local_144,&local_140);
  FUN_0045b8b0(hdc,local_144,local_140,'1',local_104,&DAT_00518098,(undefined2 *)&DAT_0051809c,
               (undefined2 *)&DAT_005180a0,(undefined2 *)&DAT_005180a4,&local_13c);
  FUN_0045ba30(6,(undefined4 *)local_104,&local_144,&local_140);
  FUN_0045b8b0(hdc,local_144,local_140,'\0',local_104,&DAT_005180a8,&DAT_005180ac,
               (undefined2 *)&DAT_005180b0,(undefined2 *)&DAT_005180b4,&local_13c);
  FUN_0045ba30(7,(undefined4 *)local_104,&local_144,&local_140);
  FUN_0045b8b0(hdc,local_144,local_140,'\0',local_104,&DAT_005180b8,(undefined2 *)&DAT_005180bc,
               (undefined2 *)&DAT_005180c0,(undefined2 *)&DAT_005180c4,&local_13c);
  SelectObject(hdc,h);
  ReleaseDC(DAT_00514408,hdc);
  return;
}


