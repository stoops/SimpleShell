//
//  ViewController.h
//  SimpleShell
//
//  Created by jon on 2026-05-30.
//

#import <Cocoa/Cocoa.h>

#import "ViewController.h"

#import "SettingsController.h"

#define integeru_ullxx_t unsigned long long

@interface ViewController : NSViewController <NSTextViewDelegate, NSTextFieldDelegate, NSTableViewDelegate, NSTableViewDataSource, SettingsDelegate>

@property (strong) NSNumber *wide;
@property (strong) NSNumber *high;
@property (strong) NSNumber *fntw;
@property (strong) NSNumber *fnth;
@property (strong) NSNumber *rows;
@property (strong) NSNumber *cols;

@property (strong) NSNumber *indx;
@property (strong) NSNumber *mode;
@property (strong) NSNumber *last;
@property (strong) NSNumber *wrap;
@property (strong) NSNumber *lidx;
@property (strong) NSNumber *lmod;

@property (strong) NSColor *barc;
@property (strong) NSColor *bgdc;
@property (strong) NSColor *tabc;
@property (strong) NSColor *txtc;
@property (strong) NSColor *selc;
@property (strong) NSColor *crsc;
@property (strong) NSColor *inpc;

@property (strong) NSView  *blrs;
@property (strong) NSView  *olay;
@property (strong) NSNumber *fact;
@property (strong) NSVisualEffectView *glas;
@property (strong) NSMutableCharacterSet *seps;

@property (strong) NSFont *font;
@property (strong) NSFont *fiot;
@property (strong) NSDictionary *atrf;
@property (strong) NSDictionary *atrc;
@property (strong) NSDictionary *attr;

@property (strong) NSMutableArray<NSNumber *> *crsx;
@property (strong) NSMutableArray<NSNumber *> *crsy;
@property (strong) NSMutableArray<NSNumber *> *crsz;
@property (strong) NSMutableArray<NSNumber *> *scrp;
@property (strong) NSMutableArray<NSNumber *> *scrl;
@property (strong) NSMutableArray<NSNumber *> *ihis;

@property (strong) NSMutableArray<NSTextView *>    *outp;
@property (strong) NSMutableArray<NSTextStorage *> *otxt;
@property (strong) NSMutableArray<NSClipView *>    *oclp;
@property (strong) NSMutableArray<NSScrollView *>  *oscr;
@property (strong) NSMutableArray<NSView *>        *outv;
@property (strong) NSMutableArray<NSTextView *>    *inpt;
@property (strong) NSMutableArray<NSTextStorage *> *itxt;
@property (strong) NSMutableArray<NSClipView *>    *iclp;
@property (strong) NSMutableArray<NSScrollView *>  *iscr;
@property (strong) NSMutableArray<NSView *>        *inpv;

@property (strong) NSMutableArray<NSButton *> *tabs;
@property (strong) NSMutableArray<NSButton *> *tabl;

@property (strong) NSTextField *titl;
@property (strong) NSTextField *titi;
@property (strong) NSMutableArray<NSArray *> *titz;

@property (strong) NSView   *spcl;
@property (strong) NSView   *spcr;
@property (strong) NSButton *butl;
@property (strong) NSButton *butr;
@property (strong) NSImage  *imgl;
@property (strong) NSImage  *imgr;

@property (strong) NSMutableArray<NSLayoutConstraint *> *conw;
@property (strong) NSMutableArray<NSLayoutConstraint *> *conh;
@property (strong) NSMutableArray<NSLayoutConstraint *> *cont;

@property (strong) NSView *diva;
@property (strong) NSView *divb;
@property (strong) NSView *divc;
@property (strong) NSView *topv;
@property (strong) NSStackView *tabv;
@property (strong) NSStackView *allv;
@property (strong) NSLayoutConstraint *cono;
@property (strong) NSLayoutConstraint *coni;
@property (strong) NSNotification *noto;
@property (strong) NSNotification *noti;
@property (strong) NSView *vobj;

@property (strong) NSStackView *sttv;
@property (strong) NSTextField *cpuv;
@property (strong) NSTextField *ramv;
@property (strong) NSTextField *netv;
@property (strong) NSNumber    *stts;

@property (strong) NSStackView *srcv;
@property (strong) NSTextField *srct;
@property (strong) NSTextField *srcf;
@property (strong) NSButton    *srcp;
@property (strong) NSButton    *srcn;
@property (strong) NSButton    *srcc;
@property (strong) NSButton    *srcd;
@property (strong) NSNumber    *srcs;
@property (assign) NSNumber    *sidx;

@property (strong) NSTimer *refr;
@property (strong) NSTimer *winr;

@property (assign) integeru_ullxx_t layl;
@property (strong) dispatch_block_t layb;

- (CGFloat)tell:(char)kind indx:(int)indx;
- (int)sets:(NSString *)pref wide:(CGFloat)wide high:(CGFloat)high;
- (int)newt:(NSString *)pref wide:(CGFloat)wide high:(CGFloat)high;
- (int)next:(int)iidx dirs:(int)dirs;
- (int)tabt:(NSString *)pref indx:(int)indx;
- (int)show:(NSString *)pref data:(NSAttributedString *)data prom:(NSString *)prom indx:(int)indx sels:(int)sels cidx:(int)cidx rows:(int)rows cols:(int)cols;
- (void)wint:(NSString *)titl;
- (void)wini:(int)indx prio:(int)prio keep:(int)keep timr:(int)timr titi:(NSString *)titi;
- (void)taba:(id)sender;
- (void)tabx:(int)iidx;
- (void)scro:(int)dirs;
- (void)refs:(NSString *)pref mode:(int)mode rsiz:(int)rsiz wide:(CGFloat)wide high:(CGFloat)high;
- (void)refc:(int)mode;
- (void)findText:(int)dirs;
- (void)find;

@end
