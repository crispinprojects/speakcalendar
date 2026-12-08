#include "information_dialog.h"
#include "synthesizer.h"
#include <cstdio>
#include <sys/wait.h>
#include <iostream>
#ifndef PROJECT_VERSION
#define PROJECT_VERSION "0.1.2"
#endif
InformationDialog::InformationDialog(Gtk::Window& parent)
{
    set_title("Information");
    set_default_size(360, 160);
    set_resizable(false);
    set_transient_for(parent);
    set_modal(true);
    set_hide_on_close(true);
    m_versionLabel.set_text(
        std::string("Project version: ") + PROJECT_VERSION
    );
    m_versionLabel.set_halign(Gtk::Align::START);

    m_pipewireLabel.set_halign(Gtk::Align::START);
    m_pipewireLabel.set_wrap(true);

    m_refreshButton.signal_clicked().connect([this] {
        refreshPipeWireStatus();
    });

    m_closeButton.set_halign(Gtk::Align::END);
    m_closeButton.signal_clicked().connect([this] {
        hide();
    });
    m_mainBox.set_margin(16);
    m_mainBox.append(m_versionLabel);
    m_mainBox.append(m_pipewireLabel);
    m_mainBox.append(m_refreshButton);
    m_mainBox.append(m_closeButton);
    set_child(m_mainBox);

    // Run once when the dialog is first created.
    refreshPipeWireStatus();

}

void InformationDialog::refreshPipeWireStatus()
{
    m_pipewireLabel.set_text("Testing PipeWire playback...");

    const bool works = Synthesizer::testPipeWirePlayback();

    m_pipewireLabel.set_text(
        works
        ? "PipeWire playback test: succeeded"
        : "PipeWire playback test: failed"
    );
}
